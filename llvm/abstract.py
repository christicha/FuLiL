import requests
from bs4 import BeautifulSoup
import os
import json
from typing import Dict, List, Tuple
from openai import OpenAI
from concurrent.futures import ThreadPoolExecutor, as_completed
import threading


class LLVMAutoSummary:
    def __init__(self, llm_model: str = "deepseek-chat", cache_dir: str = "/home/chris/FLL-workplace/llvmbugs/llvm_doxygen_summaries",
                 max_workers: int = 8):
        """
        Initialize the LLVM source Doxygen summary generator.
        :param max_workers: Maximum number of worker threads.
        """
        self.llm_model = llm_model
        self.cache_dir = cache_dir
        self.max_workers = max_workers
        os.makedirs(cache_dir, exist_ok=True)

        # Initialize the DeepSeek client.
        self.client = OpenAI(
            api_key="sk-ad1a7b32b3f2419db17ed342a23b6b06",
            base_url="https://api.deepseek.com/v1"
        )

        # Guard console output so worker-thread messages do not interleave.
        self.print_lock = threading.Lock()

    def crawl_llvm_doxygen_links(self, base_url: str = "https://llvm.org/doxygen/") -> Dict[str, str]:
        """Crawl LLVM source Doxygen links serially, once per run."""
        file_url_map = {}
        try:
            index_url = f"{base_url}files.html"
            response = requests.get(index_url, timeout=10)
            response.raise_for_status()
            soup = BeautifulSoup(response.text, "html.parser")

            for link in soup.find_all("a", href=True):
                href = link["href"]
                if any(ext in href for ext in ["_8cpp.html", "_8h.html", "_8c.html"]) and not href.startswith("http"):
                    raw_file_name = href.replace("_8cpp.html", ".cpp") \
                        .replace("_8h.html", ".h") \
                        .replace("_8c.html", ".c")
                    full_url = f"{base_url.rstrip('/')}/{href}"
                    file_url_map[raw_file_name] = full_url

            with self.print_lock:
                print(f"Crawled {len(file_url_map)} LLVM source Doxygen links")
        except Exception as e:
            with self.print_lock:
                print(f"Doxygen crawl failed: {str(e)}")
        return file_url_map

    def fetch_doxygen_content(self, url: str) -> str:
        """Extract the main documentation comments from Doxygen."""
        try:
            response = requests.get(url, timeout=15)  # Allow extra time for concurrent requests.
            response.raise_for_status()
            soup = BeautifulSoup(response.text, "html.parser")
            content_blocks = soup.find_all(["div", "p"], class_=["contents", "textblock"])
            if not content_blocks:
                content_blocks = soup.find_all(id="details")
            raw_content = "\n".join(
                [block.get_text(strip=True) for block in content_blocks if block.get_text(strip=True)]
            )
            return raw_content[:8000]
        except Exception as e:
            with self.print_lock:
                print(f"[Content extraction failed] URL: {url}, error: {str(e)}")
            return ""

    def generate_summary(self, file_name: str, doxygen_content: str) -> str:
        """Generate a functional summary from Doxygen comments."""
        if not doxygen_content:
            return "Doxygen comments are empty; cannot generate a summary"

        prompt = f"""
        Generate an English functional summary from the Doxygen comments for LLVM source file {file_name}:
        1. Focus on explicitly documented functionality: the file/module's main purpose, key classes/functions, and compilation stages.
        2. Omit parameter descriptions, return-value descriptions, implementation details, and other nonfunctional information.
        3. Use clear natural language and keep the summary within 100 characters.
        4. Briefly mention design goals or module interactions, if documented.

        Doxygen comments: {doxygen_content}
        """

        try:
            response = self.client.chat.completions.create(
                model=self.llm_model,
                messages=[{"role": "user", "content": prompt}],
                temperature=0.2,
                max_tokens=200
            )
            return response.choices[0].message.content.strip()
        except Exception as e:
            with self.print_lock:
                print(f"[Summary generation failed] File: {file_name}, error: {str(e)}")
            return ""

    def process_single_file(self, file_name: str, url: str) -> Tuple[str, str]:
        """Process one file: check cache, extract content, then generate a summary."""
        cache_path = os.path.join(self.cache_dir, f"{file_name}.json")

        # Load cached results first to avoid repeated processing.
        if os.path.exists(cache_path):
            with open(cache_path, "r") as f:
                summary = json.load(f)["summary"]
            with self.print_lock:
                print(f"[Loading cache] {file_name}")
            return file_name, summary

        # Process files without cached results.
        with self.print_lock:
            print(f"[Processing] {file_name} (thread: {threading.current_thread().name})")

        doxygen_content = self.fetch_doxygen_content(url)
        summary = self.generate_summary(file_name, doxygen_content)

        # Cache the result.
        with open(cache_path, "w") as f:
            json.dump({
                "file_name": file_name,
                "doxygen_url": url,
                "summary": summary,
                "model": self.llm_model
            }, f, indent=2, ensure_ascii=False)

        return file_name, summary

    def run(self, target_files: List[str] = None):
        """Crawl links, process files concurrently, and collect results."""
        # Step 1: Crawl all Doxygen links serially; no parallelism is needed.
        file_url_map = self.crawl_llvm_doxygen_links()
        if not file_url_map:
            return

        # Step 2: Optionally filter target files.
        if target_files:
            file_url_map = {f: u for f, u in file_url_map.items() if f in target_files}
        if not file_url_map:
            with self.print_lock:
                print("No matching target files; stopping")
            return

        # Step 3: Process files concurrently.
        summaries = {}
        with ThreadPoolExecutor(max_workers=self.max_workers, thread_name_prefix="LLVM-Summary") as executor:
            # Submit all tasks, identifying each by its filename.
            future_to_file = {
                executor.submit(self.process_single_file, file_name, url): (file_name, url)
                for file_name, url in file_url_map.items()
            }

            # Collect completed task results.
            for future in as_completed(future_to_file):
                file_name, _ = future_to_file[future]
                try:
                    file_name, summary = future.result()
                    summaries[file_name] = summary
                except Exception as e:
                    with self.print_lock:
                        print(f"[Task failed] File: {file_name}, error: {str(e)}")

        # Step 4: Print results together to avoid interleaved output.
        with self.print_lock:
            print("\n===== LLVM source Doxygen functional summaries (concurrent processing completed) =====")
            for file_name, summary in sorted(summaries.items()):  # Sort output by filename.
                print(f"\n[{file_name}]\nFunctional summary: {summary}")
            print(f"\nProcessed {len(summaries)}/{len(file_url_map)} files")


if __name__ == "__main__":
    # Initialize with 8 workers; adjust for network bandwidth and API concurrency limits.
    summarizer = LLVMAutoSummary(llm_model="deepseek-chat", max_workers=8)
    # Run; optionally pass target_files, e.g. target_files=["DAGCombiner.cpp"].
    summarizer.run()
