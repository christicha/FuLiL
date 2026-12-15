from __future__ import annotations
import json
import os
import re
import shutil
import stat
import subprocess
import time
from collections import Counter
from configparser import ConfigParser
from typing import List

from openai import OpenAI


def sanitize_compile_log(text, bugid, paths=()):
    """Remove bug identifiers and paths from log text only."""
    for path in sorted(paths, key=len, reverse=True):
        if path:
            text = re.sub(re.escape(path) + r"(?:/[^\s'\"<>|,;()\[\]]+)?", '[path]', text)
    text = re.sub(r"(['\"])(?:/|\.\.?/|[A-Za-z]:[\\/]|[\w.-]+/)[^'\"\n]+\1", '[path]', text)
    text = re.sub(r"(?<![\w])(?:/|\.\.?/|[A-Za-z]:[\\/]|[A-Za-z_.][\w.-]*/)[^\s'\"<>|,;()\[\]]+", '[path]', text)
    if bugid:
        text = re.sub(r'(?<!\d)' + re.escape(str(bugid)) + r'(?!\d)', '', text)
    return text


def read_file_content(file_path):
    """Read file contents, returning an error message if reading fails."""
    try:
        with open(file_path, 'r', encoding='utf-8') as f:
            return f.read()
    except Exception as e:
        return f"无法读取文件 {file_path}: {str(e)}"


def is_valid_number(s: str) -> bool:
    """Check whether a string can be converted to a float."""
    try:
        # Reject blank cells before validating numeric rank and score values.
        if not s.strip():
            return False
        # A successful float conversion indicates a valid number.
        float(s)
        return True
    except ValueError:
        return False


def is_valid_filename_part(s: str) -> bool:
    s_cleaned = s.strip()
    if not s_cleaned:
        return False
    cpp_pattern = re.compile(r'^.*?[a-zA-Z0-9_]\.cpp$', re.IGNORECASE)

    return bool(cpp_pattern.match(s_cleaned))


def extract_table_from_markdown(response_text: str) -> str | None:
    """
    Extract a table containing rank/filename/score from a Markdown response.
    Return the first matching table when multiple tables are present.
    """
    # Split and strip lines before detecting table blocks.
    lines = [line.strip() for line in response_text.split('\n')]
    table_blocks = []  # Contiguous blocks of lines beginning with '|'.
    current_block = []

    # Step 1: Extract contiguous table blocks beginning with '|'.
    for line in lines:
        if line.startswith('|'):
            current_block.append(line)
        else:
            if current_block:
                table_blocks.append(current_block)
                current_block = []
    # Handle the final table block.
    if current_block:
        table_blocks.append(current_block)

    # Step 2: Find a table block containing the required keywords.
    for block in table_blocks:
        # Require at least three columns matching rank/filename/score, ignoring case.
        for line in block:
            # Strip outer pipes, split cells, and trim whitespace.
            cells = [cell.strip().lower() for cell in line.strip('|').split('|')]
            # Require three columns containing the expected keywords.
            if len(cells) >= 3 and \
                    'rank' in cells[0] and \
                    'filename' in cells[1] and \
                    'score' in cells[2]:
                # Return the complete matching table block.
                return '\n'.join(block)

    # No matching table found.
    return None


def save_table_to_csv(table_text: str, output_path: str) -> bool:
    """
    Validate a Markdown table and save it as CSV.
    Columns one and three must be numeric; column two must resemble a filename.
    """
    if not table_text:
        print("没有找到表格内容")
        return False

    try:
        lines = table_text.strip().split('\n')
        csv_lines: List[str] = []
        header_identified = False

        for line in lines:
            line = line.strip()

            # 1. Skip empty lines.
            if not line:
                continue
            # 2. Skip Markdown separators (|---|---|---).
            if re.match(r'^\|[\s]*[-:=]+[\s]*\|', line):
                continue

            # 3. Skip lines containing ellipses ('...').
            if '...' in line:
                continue

            # 4. Extract and clean cells.
            # Strip outer pipes and split cells on '|'.
            cells = [cell.strip() for cell in line.strip('|').split('|')]

            # Require at least three data columns.
            if len(cells) < 3:
                continue

            # Keep only the first three columns.
            selected_cells = cells[:3]
            clean_cells = [c.replace('\n', ' ').strip() for c in selected_cells]

            # 5. Identify and process the header.
            if not header_identified:
                # Match header keywords without regard to case.
                if all(keyword in clean_cells[i].lower() for i, keyword in enumerate(['rank', 'filename', 'score'])):
                    csv_lines.append(','.join(clean_cells))
                    header_identified = True
                    continue

            # 6. Validate data rows after identifying the header.
            if header_identified:
                rank_str = clean_cells[0]
                filename_str = clean_cells[1]
                score_str = clean_cells[2]

                # a. Validate Rank (first column).
                is_rank_valid = is_valid_number(rank_str)

                # b. Validate Score (third column).
                is_score_valid = is_valid_number(score_str)

                # c. Validate Filename (second column).
                is_filename_valid = is_valid_filename_part(filename_str)

                # Keep rows only when rank/score are numeric and the filename resembles a path.
                if is_rank_valid and is_score_valid and is_filename_valid:
                    csv_lines.append(','.join(clean_cells))
                else:
                    # Optionally print discarded rows for debugging.
                    # print(f"Warning: Discarding invalid row - Rank({is_rank_valid}), File({is_filename_valid}), Score({is_score_valid}): {line}")
                    pass

        # Require a header and at least one data row.
        if len(csv_lines) < 2:
            print(f"提取到的有效数据行数不足: {len(csv_lines)} 行 (少于1行数据)")
            return False

        # Save the CSV file.
        with open(output_path, 'w', encoding='utf-8') as f:
            f.write('\n'.join(csv_lines))

        print(f"表格已保存为: {output_path}")
        return True
    except Exception as e:
        print(f"保存CSV文件失败: {str(e)}")
        return False


def get_llvm_ir(compiler, src, opt, output_ir):
    """Generate LLVM intermediate representation (IR)."""
    cmd = [compiler, src, opt, '-S', '-emit-llvm', '-o', output_ir]
    try:
        subprocess.run(cmd, check=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, encoding='utf-8')
        return True
    except:
        return False


def run_executable(exe_path):
    """Run an executable using its absolute path."""
    exe_abs_path = os.path.abspath(exe_path)  # Convert to an absolute path.
    try:
        # Verify that the executable exists.
        if not os.path.exists(exe_abs_path):
            return {"success": False, "exit_code": -4, "output": "", "error": f"文件不存在（绝对路径）: {exe_abs_path}"}

        result = subprocess.run(
            [exe_abs_path],
            stdout=subprocess.PIPE,
            stderr=subprocess.STDOUT,
            text=True,
            encoding='utf-8',
            timeout=5  # Execution timeout
        )
        return {
            "success": True,
            "exit_code": result.returncode,
            "output": result.stdout.strip(),
            "error": ""
        }
    except subprocess.TimeoutExpired:
        return {"success": False, "exit_code": -1, "output": "", "error": f"运行超时（绝对路径）: {exe_abs_path}"}
    except Exception as e:
        return {"success": False, "exit_code": -2, "output": "",
                "error": f"运行异常（绝对路径）: {str(e)} | 路径: {exe_abs_path}"}


def fix_executable_permission(exe_path):
    """Set executable permissions."""
    exe_abs_path = os.path.abspath(exe_path)
    if os.path.exists(exe_abs_path):
        os.chmod(exe_abs_path, stat.S_IRWXU)
        return True, exe_abs_path
    return False, exe_abs_path


def get_detailed_compile_logs(compiler, src, opt, output_prefix):
    """Analyze individual compilation stages."""
    logs = {
        "preprocess": "", "ast": "", "ir_raw": "", "ir_opt": "",
        "asm": "", "opt_passes": "", "backend": ""
    }

    # 1. Preprocess with an explicit input type to avoid empty output.
    try:
        pre_cmd = [compiler, src, opt, "-E", "-x", "c", "-o", f"{output_prefix}.i"]  # Force C preprocessing with -x c.
        pre_result = subprocess.run(pre_cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True,
                                    encoding='utf-8')
        # Write the preprocessed file without truncating stdout.
        with open(f"{output_prefix}.i", 'w', encoding='utf-8') as f:
            f.write(pre_result.stdout)
        line_count = len(pre_result.stdout.splitlines()) if pre_result.stdout else 0
        logs[
            "preprocess"] = f"预处理命令：{' '.join(pre_cmd)}\n输出文件：{output_prefix}.i\n预处理后代码行数：{line_count}\n"
        # Check whether preprocessing produced output.
        if line_count == 0:
            logs["preprocess"] += "警告：预处理行数为0，可能是测试文件为空或命令异常\n"
    except Exception as e:
        logs["preprocess"] = f"预处理失败：{str(e)}\n"

    # 2. AST analysis: use the text AST dump supported by Clang 3.3.
    try:
        ast_cmd = [compiler, src, opt, "-Xclang", "-ast-dump", "-fsyntax-only"]  # Older versions lack JSON output.
        ast_result = subprocess.run(ast_cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True,
                                    encoding='utf-8')
        # Count functions, variables, and expressions in the text AST output.
        funcs = len(re.findall(r'FunctionDecl', ast_result.stdout))
        vars = len(re.findall(r'VarDecl', ast_result.stdout))
        exprs = len(re.findall(r'Expr', ast_result.stdout))
        logs["ast"] = f"AST命令：{' '.join(ast_cmd)}\n函数声明数：{funcs} | 变量声明数：{vars} | 表达式数：{exprs}\n"
        logs["ast"] += f"AST输出预览（前5行）：\n{chr(10).join(ast_result.stdout.splitlines()[:5])}...\n"
    except Exception as e:
        logs["ast"] = f"AST生成异常：{str(e)}\n"

    # 3. Unoptimized IR
    try:
        ir_raw_cmd = [compiler, src, opt, "-S", "-emit-llvm", "-O0", "-o", f"{output_prefix}_raw.ll"]
        subprocess.run(ir_raw_cmd, check=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True,
                       encoding='utf-8')
        logs["ir_raw"] = f"未优化IR命令：{' '.join(ir_raw_cmd)}\n输出文件：{output_prefix}_raw.ll\n"
    except Exception as e:
        logs["ir_raw"] = f"未优化IR生成失败：{str(e)}\n"

    # 4. Optimized IR and complete optimization pass details
    try:
        ir_opt_cmd = [compiler, src, opt, "-S", "-emit-llvm", "-o", f"{output_prefix}_opt.ll", "-debug-pass=Structure"]
        opt_result = subprocess.run(ir_opt_cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True,
                                    encoding='utf-8')
        # Extract all 'Running pass' lines, filtering unrelated output.
        pass_lines = [line.strip() for line in opt_result.stdout.splitlines() if "Running pass" in line]
        logs[
            "opt_passes"] = f"优化IR命令：{' '.join(ir_opt_cmd)}\n输出文件：{output_prefix}_opt.ll\n优化pass执行顺序（共{len(pass_lines)}个）：\n" + "\n".join(
            pass_lines)
        logs["ir_opt"] = f"优化IR生成成功\n"
    except Exception as e:
        logs["ir_opt"] = f"优化IR生成失败：{str(e)}\n"
        logs["opt_passes"] = f"优化pass日志获取失败：{str(e)}\n"

    # 5. Assembly code and instruction differences
    try:
        asm_cmd = [compiler, src, opt, "-S", "-fverbose-asm", "-o", f"{output_prefix}.s"]
        subprocess.run(asm_cmd, check=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True,
                       encoding='utf-8')
        with open(f"{output_prefix}.s", 'r', encoding='utf-8') as f:
            asm_lines = [line for line in f.readlines() if not line.startswith(('#', '.')) and line.strip()]
        logs["asm"] = f"汇编命令：{' '.join(asm_cmd)}\n输出文件：{output_prefix}.s\n有效指令数：{len(asm_lines)}\n"
    except Exception as e:
        logs["asm"] = f"汇编生成失败：{str(e)}\n"

    # 6. Backend generation logs
    try:
        backend_cmd = [compiler, src, opt, "-c", "-o", f"{output_prefix}.o", "-v"]
        backend_result = subprocess.run(backend_cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True,
                                        encoding='utf-8')
        backend_info = [line for line in backend_result.stdout.splitlines() if
                        "as" in line or "target" in line or "LLVM IR" in line]
        logs[
            "backend"] = f"后端编译命令：{' '.join(backend_cmd)}\n输出目标文件：{output_prefix}.o\n后端关键步骤：\n" + "\n".join(
            backend_info) + "\n"
    except Exception as e:
        logs["backend"] = f"后端编译失败：{str(e)}\n"

    return logs


def fileRank_llm(bugid, rev, configFile, rightOption, wrongOption, k):
    cfg = ConfigParser()
    cfg.read(configFile)
    abstractDir = cfg.get('llvm-locations', 'abstractDir')
    infoBasePath = cfg.get('llvm-locations', 'infodir')
    compilerBasePath = cfg.get('llvm-locations', 'compilersdir')
    basePassDir = cfg.get('llvm-locations', 'passdir')
    logBaseDir = cfg.get('llvm-locations', 'logDir')
    structureFile = cfg.get('llvm-locations', 'structureFile')
    key = cfg.get('gpt-gemini','api')
    url = cfg.get('gpt-gemini','url')
    filemap = dict()
    methodcov = infoBasePath + bugid + '/failcov/method_info.txt'
    if not os.path.exists(logBaseDir + bugid):
        os.mkdir(logBaseDir + bugid)
    if not os.path.exists(os.path.join(logBaseDir, bugid, 'fail.c')):
        source_file = os.path.join(infoBasePath, bugid, 'fail.c')
        destination_file = os.path.join(logBaseDir, bugid, 'fail.c')
        try:
            shutil.copyfile(source_file, destination_file)
            print(f"成功复制文件: {source_file} -> {destination_file}")
        except FileNotFoundError:
            print(f"源文件不存在: {source_file}")
        except Exception as e:
            print(f"复制文件失败: {str(e)}")
    os.chdir(infoBasePath + bugid)
    with open(methodcov, 'r') as f:
        lines = f.readlines()
        for line in lines:
            items = line.split(',')
            if len(items) < 2:  # Skip malformed lines.
                continue
            filename = re.sub(r'/CMakeFiles/[^/]+.dir', '', items[0]).split('.gcda')[0]
            # Accumulate call counts from the final column.
            try:
                count = int(items[-1].strip())
                filemap[filename] = filemap.get(filename, 0) + count
            except ValueError:
                continue  # Skip values that cannot be converted to integers.

    # Collect results and write abstract.txt.
    result_lines = []
    for filename, call_count in filemap.items():
        temp = os.path.basename(filename)
        json_path = os.path.join(abstractDir, f"{temp}.json")
        # print(json_path)
        if os.path.exists(json_path):
            try:
                with open(json_path, 'r', encoding='utf-8') as json_file:
                    data = json.load(json_file)
                    summary = data.get('summary', '无摘要信息')
                    result_lines.append(f"{filename}，调用次数:{call_count}：{summary}")
            except json.JSONDecodeError:
                print(f"{filename}，{call_count}：JSON格式错误")
            except Exception as e:
                print(f"{filename}，{call_count}：读取错误 - {str(e)}")
        else:
            # print(f"{filename}, {call_count}: Corresponding JSON file does not exist")
            continue

    with open(logBaseDir + bugid + '/abstract.txt', 'w', encoding='utf-8') as out_file:
        out_file.write('\n'.join(result_lines))

    compiler = os.path.join(compilerBasePath, rev, f'{rev}-build', 'bin', 'clang')
    fail = os.path.join(infoBasePath, bugid, 'fail.c')

    def compile_deep_analysis(log_file):
        def write_log(stream, text):
            stream.write(sanitize_compile_log(text, bugid, (compiler, fail, logBaseDir + bugid)))

        compile_configs = [
            {"name": rightOption, "opt": rightOption, "prefix": f"{rightOption}_deep"},
            {"name": wrongOption, "opt": wrongOption, "prefix": f"{wrongOption}_deep"}
        ]

        # Log header
        with open(log_file, 'w', encoding='utf-8') as f:
            write_log(f, "深度编译分析日志\n")
            write_log(f, f"测试文件: {fail}\n")
            write_log(f, f"编译架构: x86-64 | 调试选项: -g \n")
            write_log(f, "=" * 100 + "\n\n")

        for cfg in compile_configs:
            exe_path = logBaseDir + bugid + '/' + f"output_{cfg['name'].lower()}"
            full_cmd = [
                compiler, fail, cfg["opt"], "-march=x86-64", "-g",
                "-ftime-report", "-v",
                "-o", exe_path
            ]

            start_time = time.time()
            try:
                # Compile.
                compile_result = subprocess.run(
                    full_cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                    text=True, encoding='utf-8'
                )
                duration = round(time.time() - start_time, 2)
                compile_success = compile_result.returncode == 0
                exe_exists, exe_abs_path = fix_executable_permission(exe_path) if compile_success else (False, "")
                file_size = os.path.getsize(exe_abs_path) if (compile_success and exe_exists) else 0
                stage_logs = get_detailed_compile_logs(compiler, fail, cfg["opt"], cfg["prefix"])
                run_result = run_executable(exe_abs_path) if (compile_success and exe_exists) else {"success": False,
                                                                                                    "exit_code": -3,
                                                                                                    "output": "",
                                                                                                    "error": "编译失败或可执行文件不存在"}
                time_report = [line for line in compile_result.stdout.splitlines() if
                               "Time Report" in line or "Pass" in line or "Total" in line]
                time_report_str = "\n".join(time_report) if time_report else "无详细优化耗时日志"

                # Write logs for this configuration.
                with open(log_file, 'a', encoding='utf-8') as f:
                    write_log(f, f"【{cfg['name']} 深度分析】\n")
                    write_log(f, "=" * 100 + "\n")
                    write_log(f, f"1. 基础信息\n")
                    write_log(f, f"   编译命令：{' '.join(full_cmd)}\n")
                    write_log(f,
                        f"   编译结果：{'成功' if compile_success else '失败'} | 返回码：{compile_result.returncode} | 总耗时：{duration}s\n")
                    write_log(f,
                        f"   产物信息：存在: {'是' if exe_exists else '否'} | 大小：{file_size}B\n")
                    write_log(f,
                        f"   运行结果：{'正常' if run_result['success'] else '异常'} | 退出码：{run_result['exit_code']}\n")
                    write_log(f, f"   运行输出：{run_result['output'] or '无'}\n")
                    write_log(f, f"   运行错误：{run_result['error']}\n\n")

                    write_log(f, f"2. 预处理阶段\n")
                    write_log(f, f"   {stage_logs['preprocess']}\n")
                    write_log(f, f"3. AST分析阶段\n")
                    write_log(f, f"   {stage_logs['ast']}\n")
                    write_log(f, f"4. IR生成与优化阶段\n")
                    write_log(f, f"   {stage_logs['ir_raw']}\n")
                    write_log(f, f"   {stage_logs['ir_opt']}\n")
                    write_log(f,
                        f"   优化pass详情：\n   {stage_logs['opt_passes'].replace('Running pass', '  - Running pass')}\n\n")  # Indent pass details for readability.
                    write_log(f, f"5. 汇编生成阶段\n")
                    write_log(f, f"   {stage_logs['asm']}\n")
                    write_log(f, f"6. 后端编译阶段\n")
                    write_log(f, f"   {stage_logs['backend']}\n")
                    write_log(f, f"7. 优化耗时详情\n")
                    write_log(f, f"   {time_report_str}\n")
                    write_log(f, "=" * 100 + "\n\n")

            except Exception as e:
                with open(log_file, 'a', encoding='utf-8') as f:
                    write_log(f, f"【{cfg['name']} 分析异常】\n")
                    write_log(f, f"   异常信息：{str(e)}\n")
                    write_log(f, "=" * 100 + "\n\n")

        # Compare differences across configurations.
        with open(log_file, 'a', encoding='utf-8') as f:
            write_log(f, "【跨配置核心差异对比】\n")
            write_log(f, "=" * 100 + "\n")

            # 1. Optimization pass differences: identify passes unique to each level.
            try:
                o2_pass_lines = []
                o3_pass_lines = []
                o2_ll_path = f"{compile_configs[0]['prefix']}_opt.ll"
                o3_ll_path = f"{compile_configs[1]['prefix']}_opt.ll"

                o2_opt_cmd = [compiler, fail, rightOption, "-S", "-emit-llvm", "-o", o2_ll_path,
                              "-debug-pass=Structure"]
                o2_opt_result = subprocess.run(o2_opt_cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True,
                                               encoding='utf-8')
                o2_pass_lines = [line.strip() for line in o2_opt_result.stdout.splitlines() if "Running pass" in line]

                o3_opt_cmd = [compiler, fail, wrongOption, "-S", "-emit-llvm", "-o", o3_ll_path,
                              "-debug-pass=Structure"]
                o3_opt_result = subprocess.run(o3_opt_cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True,
                                               encoding='utf-8')
                o3_pass_lines = [line.strip() for line in o3_opt_result.stdout.splitlines() if "Running pass" in line]

                # Extract passes unique to each configuration.
                o2_only_passes = [p for p in o2_pass_lines if p not in o3_pass_lines]
                o3_only_passes = [p for p in o3_pass_lines if p not in o2_pass_lines]

                write_log(f, f"1. 优化pass差异\n")
                write_log(f, f"   {rightOption}总pass数：{len(o2_pass_lines)} | {wrongOption}总pass数：{len(o3_pass_lines)}\n")
                write_log(f,
                    f"   {rightOption}独有pass（{len(o2_only_passes)}个）：\n     {chr(10).join(o2_only_passes) if o2_only_passes else '无'}\n")
                write_log(f,
                    f"   {wrongOption}独有pass（{len(o3_only_passes)}个）：\n     {chr(10).join(o3_only_passes) if o3_only_passes else '无'}\n")
            except Exception as e:
                write_log(f, f"1. 优化pass差异对比失败：{str(e)}\n")

            # 2. Assembly instruction differences
            try:
                o2_asm = []
                o3_asm = []
                o2_s_path = f"{compile_configs[0]['prefix']}.s"
                o3_s_path = f"{compile_configs[1]['prefix']}.s"

                if os.path.exists(o2_s_path):
                    with open(o2_s_path, 'r', encoding='utf-8') as asm_file:
                        o2_asm = [line.strip().split()[0] for line in asm_file if
                                  not line.startswith(('#', '.')) and line.strip()]
                if os.path.exists(o3_s_path):
                    with open(o3_s_path, 'r', encoding='utf-8') as asm_file:
                        o3_asm = [line.strip().split()[0] for line in asm_file if
                                  not line.startswith(('#', '.')) and line.strip()]

                o2_inst_cnt = Counter(o2_asm)
                o3_inst_cnt = Counter(o3_asm)
                # Identify instruction-count differences.
                diff_inst = []
                all_inst = set(o2_inst_cnt.keys()).union(set(o3_inst_cnt.keys()))
                for inst in all_inst:
                    o2_cnt = o2_inst_cnt.get(inst, 0)
                    o3_cnt = o3_inst_cnt.get(inst, 0)
                    if o2_cnt != o3_cnt:
                        diff_inst.append(f"{inst}: O2={o2_cnt} | O3={o3_cnt}")

                write_log(f, f"\n2. 汇编指令差异\n")
                write_log(f, f"   {rightOption}有效指令数：{len(o2_asm)} | {wrongOption}有效指令数：{len(o3_asm)}\n")
                write_log(f, f"   指令计数差异：\n     {chr(10).join(diff_inst) if diff_inst else '无'}\n")
                write_log(f, f"   {rightOption}指令分布：{dict(o2_inst_cnt) if o2_inst_cnt else '无'}\n")
                write_log(f, f"   {wrongOption}指令分布：{dict(o3_inst_cnt) if o3_inst_cnt else '无'}\n")
            except Exception as e:
                write_log(f, f"\n2. 汇编差异对比失败：{str(e)}\n")

    compile_deep_analysis(logBaseDir + bugid + "/deep_compile_analysis.log")
    print("编译分析日志已生成")
    client = OpenAI(
        api_key=key,
        base_url=url,
        timeout=3600
    )
    # Read the input files.
    abstract_file = logBaseDir + bugid + '/abstract.txt'
    deep_compile_file = logBaseDir + bugid + '/deep_compile_analysis.log'
    fail_c_file = logBaseDir + bugid + '/fail.c'
    pass_code_dir = basePassDir + bugid + '/passing_cases/'
    fail_code_dir = basePassDir + bugid + '/failing_cases/'
    pass_code_list = []
    fail_code_list = []
    abstract_content = ''
    deep_compile_content = ''
    fail_c_content = ''
    structure_content = ''
    print("正在读取文件内容...")
    if os.path.exists(abstract_file):
        abstract_content = read_file_content(abstract_file)
    if os.path.exists(deep_compile_file):
        deep_compile_content = read_file_content(deep_compile_file)
    if os.path.exists(fail_c_file):
        fail_c_content = read_file_content(fail_c_file)
    if os.path.exists(structureFile):
        structure_content = read_file_content(structureFile)
    for i in range(5):
        if os.path.exists(pass_code_dir + f"pass_{i:04d}.c"):
            pass_code_list.append(read_file_content(pass_code_dir + f"pass_{i:04d}.c"))
    for i in range(5):
        if os.path.exists(fail_code_dir + f"fail_{i:04d}.c"):
            fail_code_list.append(read_file_content(fail_code_dir + f"fail_{i:04d}.c"))

    # Build the prompts.
    system_prompt = """You are an expert in compiler optimization issues. Analyze and rerank suspicious files using multiple sources of information. Respond in English."""

    user_prompt = f"""
    Rerank suspicious files using multiple sources of information: repository structure, file execution counts, functional summaries, test-case code, and compilation output. Assess each file's relevance using test-case differences, failure characteristics, execution counts, and functionality. Focus on the characteristics of different optimization levels. Assign each file a score from 0 to 10 and sort by descending score.
    Contents of the key files follow:
    {'=== abstract.txt (file execution counts and functional summaries) ===' + abstract_content if len(abstract_content) != 0 else ''}
    {'=== deep_compile_analysis.log (compilation analysis logs) ===' + deep_compile_content if len(deep_compile_content) != 0 else ''}
    {'=== fail.c (test-case code) ===' + fail_c_content if len(fail_c_content) != 0 else ''}
    {'=== structure.txt (repository structure) ===' + structure_content if len(structure_content) != 0 else ''}
    {'=== Passing test cases mutated from fail.c === ' +chr(10).join(pass_code_list) if len(pass_code_list)!= 0 else ''}
    {'=== Failing test cases mutated from fail.c === ' +chr(10).join(fail_code_list) if len(fail_code_list)!= 0 else ''}
    Analyze the information above in depth and provide the final file ranking.
    Use the following output format in English:
    1. First, provide a detailed analysis of each file's relevance to the bug.
    2. Then present the final ranking as a Markdown table with three columns: Rank, Filename, Score. Make the ranking as complete as possible, including all files.
    """

    # user_prompt = f"""
    # Rerank suspicious files using execution counts, functional summaries, test-case code, and compilation output. Assess relevance using test differences, failure characteristics, execution counts, and functionality, focusing on optimization levels. Score each file from 0 to 10 and sort by descending score.
    # Use the following output format in English:
    # 1. Provide a detailed analysis of each file's relevance to the bug.
    # 2. Present a complete Markdown table with columns Rank, Filename, Score, including all files.
    # Contents of the key files follow:
    # {'=== abstract.txt (file execution counts and functional summaries) ===' + abstract_content if len(abstract_content) != 0 else ''}
    # {'=== deep_compile_analysis.log (compilation analysis logs) ===' + deep_compile_content if len(deep_compile_content) != 0 else ''}
    # {'=== fail.c (test-case code) ===' + fail_c_content if len(fail_c_content) != 0 else ''}
    # {'=== Passing test cases mutated from fail.c === ' + chr(10).join(pass_code_list) if len(pass_code_list) != 0 else ''}
    # {'=== Failing test cases mutated from fail.c === ' + chr(10).join(fail_code_list) if len(fail_code_list) != 0 else ''}
    # Analyze the information above in depth and provide the final file ranking.
    # """

    print(user_prompt)
    try:
        print("正在发送请求到DeepSeek API...")
        response = client.chat.completions.create(
            model="gpt-3.5-turbo",
            messages=[
                {"role": "system", "content": system_prompt},
                {"role": "user", "content": user_prompt}
            ],
            temperature=1,
            max_tokens=25000
        )

        # Extract response content.
        response_text = response.choices[0].message.content
        print("收到API响应")

        # Save the complete response.
        full_response_path = logBaseDir + bugid + f'/llm_full_response.md_{k}'
        with open(full_response_path, 'w', encoding='utf-8') as f:
            f.write(response_text)
        print(f"完整响应已保存: {full_response_path}")

        # Extract the table.
        table_content = extract_table_from_markdown(response_text)

        if table_content:
            print("找到表格内容，正在转换为CSV格式...")
            # Save the table as CSV.
            result_csv_path = logBaseDir + bugid + f'/result_llm_{k}.csv'
            if save_table_to_csv(table_content, result_csv_path):
                print(f"✅ 成功生成结果文件: {result_csv_path}")
            else:
                print("❌ 表格转换失败")
        else:
            print("❌ 在响应中未找到表格内容")
            # Save the raw response for debugging.
            debug_path = logBaseDir + bugid + '/llm_response_debug.txt'
            with open(debug_path, 'w', encoding='utf-8') as f:
                f.write(response_text)
            print(f"调试信息已保存: {debug_path}")

    except Exception as e:
        print(f"❌ API调用失败: {str(e)}")

    print("LLM分析流程完成")
