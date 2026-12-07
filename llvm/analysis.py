from configparser import ConfigParser
import os
import csv
from typing import List, Dict, Union, Any


# ---------------------------------------------
# Helpers to extract buggy file paths and look up their model rankings
# ---------------------------------------------

def get_buggy_names(location_file_path: str) -> List[str]:
    # Parse paths from the location file.
    """Extract all buggy file paths from the location file."""
    buggy_names: List[str] = []

    if not os.path.exists(location_file_path):
        print(f"错误: 缺陷位置文件不存在: {location_file_path}")
        return []

    try:
        with open(location_file_path, 'r', encoding='utf-8') as f:
            lines = [line.strip() for line in f if line.strip()]
    except Exception as e:
        print(f"读取缺陷位置文件失败: {e}")
        return []

    buggy_keywords = ['buggy location', 'buggy locations', 'buggy locations:', 'buggy location:']
    buggy_idx = -1

    # Find the location keyword's index.
    for keyword in buggy_keywords:
        if keyword in lines:
            buggy_idx = lines.index(keyword)
            break

    if buggy_idx == -1:
        print(f"警告: 在文件 {location_file_path} 中未找到缺陷位置关键词。")
        return []

    # Parse file paths starting after the keyword.
    for line in lines[buggy_idx + 1:]:
        if line.startswith('file:'):
            # Extract the file path and remove unnecessary text.
            try:
                full_path = line.split('file:')[1].split(';')[0].strip()
                # Remove 'gcc/' and 'trunk/'.
                buggy_name = full_path.replace('llvm/', '').replace('trunk/', '')

                # Handle leading slashes.
                buggy_name = buggy_name.lstrip()
                if buggy_name.startswith('/'):
                    buggy_name = buggy_name[1:]

                if buggy_name and buggy_name not in buggy_names:
                    buggy_names.append(buggy_name)
            except IndexError:
                # Ignore malformed lines.
                continue

    return buggy_names


def get_rank(file_path: str, buggy_name: str, rank_col_name: str = 'Rank') -> Union[str, int, float]:
    # Parse paths from the location file.
    """
Find a buggy file's rank in a ranking CSV.
    :param file_path: Ranking CSV path.
    :param buggy_name: Buggy filename.
    :param rank_col_name: Rank column name, typically 'Rank' or 'AverageRank'.
    :return: Numeric rank or 'N/A'.
    """
    if not os.path.exists(file_path):
        return 'N/A'

    try:
        with open(file_path, 'r', encoding='utf-8') as f:
            reader = csv.DictReader(f)

            # Identify the filename column.
            file_col_name = None
            if 'File' in reader.fieldnames:
                file_col_name = 'File'
            elif 'Filename' in reader.fieldnames:
                file_col_name = 'Filename'
            else:
                return 'N/A'

            # Identify the rank column.
            current_rank_col = None
            if rank_col_name in reader.fieldnames:
                current_rank_col = rank_col_name
            elif 'AverageRank' in reader.fieldnames:
                current_rank_col = 'AverageRank'
            elif 'Rank' in reader.fieldnames:
                current_rank_col = 'Rank'
            else:
                return 'N/A'

            for row in reader:
                if row.get(file_col_name) == buggy_name:
                    rank_value = row.get(current_rank_col)
                    if rank_value is not None:
                        try:
                            # Try converting to an integer or float.
                            if current_rank_col == 'Rank':
                                return int(float(rank_value))
                            else:
                                return float(rank_value)
                        except ValueError:
                            return rank_value
            return 'N/A'
    except Exception as e:
        # print(f"Error reading ranking file {os.path.basename(file_path)}: {e}")
        return 'N/A'


# ---------------------------------------------
# Main analysis function: collect ranks without writing files
# ---------------------------------------------

def collect_ranks(bugid: str, configPath: str, aggregate_file_path: str, agg_suffix: str, llm_k: int,
                  all_files_map: Dict[str, Dict[str, Any]]) -> None:
    """
    Collect individual and aggregate model ranks for one bug into all_files_map.

    :param bugid: Bug ID.
    :param configPath: Configuration file path.
    :param aggregate_file_path: Aggregate ranking file to analyze.
    :param agg_suffix: Suffix for the aggregate rank column.
    :param llm_k: k suffix of the LLM ranking file.
    :param all_files_map: Rank dictionary {file_path: {model: rank}}.
    """
    cfg = ConfigParser()
    cfg.read(configPath)

    # LLVM and GCC configurations use similar path structures.
    # Select the appropriate configuration section when adapting this to GCC.
    baseResultDir = cfg.get('llvm-locations', 'resultFile')
    logBaseDir = cfg.get('llvm-locations', 'logDir')
    infoResultDir = cfg.get('llvm-locations', 'infodir')

    location = os.path.join(infoResultDir, bugid, 'locations')

    # Individual model ranking paths
    GNNfile = os.path.join('/home/chris/FLL-workplace/llvmbugs/result', bugid, 'result_gnn.csv')
    SBFLfile = os.path.join(baseResultDir, bugid, 'resultFile_file.csv')
    # The LLM filename includes k.
    LLMfile = os.path.join(logBaseDir, bugid, f'result_llm_{llm_k}.csv')

    # 1. Retrieve all buggy filenames.
    buggy_names = get_buggy_names(location)
    if not buggy_names:
        return

    # 2. Retrieve ranks for each buggy file.
    for buggy_name in buggy_names:
        # Ensure every buggy file has a map entry.
        if buggy_name not in all_files_map:
            all_files_map[buggy_name] = {}

        # Read individual model ranks only once.
        if 'SBFL_Rank' not in all_files_map[buggy_name]:
            all_files_map[buggy_name]['SBFL_Rank'] = get_rank(SBFLfile, buggy_name, 'Rank')
            all_files_map[buggy_name]['GNN_Rank'] = get_rank(GNNfile, buggy_name, 'Rank')
            all_files_map[buggy_name]['LLM_Rank'] = get_rank(LLMfile, buggy_name, 'Rank')

        # Read aggregate model ranks on every call.
        agg_rank_key = f"{agg_suffix}_Agg_Rank"
        all_files_map[buggy_name][agg_rank_key] = get_rank(aggregate_file_path, buggy_name, 'Rank')


# ---------------------------------------------
# Wrapper to collect and write ranks for all configurations
# ---------------------------------------------

def analysis(bugid: str, revision: str, configPath: str, k):
    """
    Define aggregation configurations, collect all ranks, and write one file.

    :param llm_k: k suffix of the LLM ranking file.
    """
    cfg = ConfigParser()
    cfg.read(configPath)

    # Use paths from the llvm-locations configuration.
    baseResultDir = cfg.get('llvm-locations', 'resultFile')

    # 1. Define aggregate file paths and column suffixes.
    aggregation_configs: Dict[str, str] = {
        # Suffix (agg_suffix): full file path
        'GNN_SBFL': os.path.join(baseResultDir, bugid, f'aggregate_gnn_sbfl_{k}.csv'),
        'SBFL_LLM': os.path.join(baseResultDir, bugid, f'aggregate_llm_sbfl_{k}.csv'),
        'GNN_LLM': os.path.join(baseResultDir, bugid, f'aggregate_gnn_llm_{k}.csv'),
        'GNN_SBFL_LLM': os.path.join(baseResultDir, bugid, f'aggregate_gnn_llm_sbfl_{k}.csv')
    }

    # 2. Initialize the rank collection dictionary.
    all_files_map: Dict[str, Dict[str, Any]] = {}

    # 3. Collect ranks for each configuration.
    print(f"--- 开始收集 Bug ID {bugid} 的所有排名数据 (LLM k={k}) ---")
    for suffix, agg_file_path in aggregation_configs.items():
        # Print the file path to help verify the configuration.
        print(f"  > 检查聚合文件: {suffix} -> {agg_file_path}")

        # Collect only from existing files.
        if not os.path.exists(agg_file_path):
            print(f"  > 警告: 文件不存在，跳过聚合配置 {suffix}")
            # Add 'N/A' entries even when the file is missing.
            # Preserve CSV field names and missing-data records.
            buggy_names = get_buggy_names(os.path.join(cfg.get('llvm-locations', 'infodir'), bugid, 'locations'))
            if buggy_names:
                agg_rank_key = f"{suffix}_Agg_Rank"
                for buggy_name in buggy_names:
                    if buggy_name not in all_files_map:
                        all_files_map[buggy_name] = {}
                    all_files_map[buggy_name][agg_rank_key] = 'N/A'
            continue  # Skip collect_ranks.

        collect_ranks(bugid, configPath, agg_file_path, suffix, k, all_files_map)
        print(f"  > 收集聚合配置 {suffix} 完成。")

    if not all_files_map:
        print("未收集到任何排名数据，分析终止。")
        return

    # 4. Prepare the final CSV output path.
    final_analysis_csv = os.path.join(baseResultDir, bugid, f'analysis_combined.csv')
    os.makedirs(os.path.dirname(final_analysis_csv), exist_ok=True)

    # 5. Determine the final CSV column order.
    fixed_headers = ["File", "SBFL_Rank", "GNN_Rank", "LLM_Rank"]
    agg_headers = [f"{suffix}_Agg_Rank" for suffix in aggregation_configs.keys()]
    final_headers = fixed_headers + agg_headers

    # 6. Write the merged CSV file.
    with open(final_analysis_csv, 'a', newline='', encoding='utf-8') as f:
        writer = csv.DictWriter(f, fieldnames=final_headers)
        writer.writeheader()

        print("\n--- 最终合并结果 ---")
        for file_name, ranks_data in all_files_map.items():
            # Create the output row dictionary.
            row_to_write = {'File': file_name}
            # Add all keys using update.
            row_to_write.update(ranks_data)

            # Format console output.
            log_output = f"结果：{file_name} | "
            for h in fixed_headers[1:] + agg_headers:
                # Shorten display keys by removing '_Rank' and '_Agg_Rank'.
                display_key = h.replace('_Agg_Rank', '_Agg').replace('_Rank', '')
                log_output += f"{display_key}: {row_to_write.get(h, 'N/A')} | "
            print(log_output.rstrip(' | '))

            # Populate all columns before passing the row to DictWriter.
            final_row = {h: row_to_write.get(h, 'N/A') for h in final_headers}
            writer.writerow(final_row)

    print(f"\n✅ 所有分析结果已成功合并并保存至：{final_analysis_csv}")
