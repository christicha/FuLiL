import csv
import math
import os
import sys
from configparser import ConfigParser
import re
from collections import defaultdict
from itertools import islice

from Util import findFunByLine


def deleteGcdaPath(gcdaDirName):
    return re.sub(r'/CMakeFiles/[^/]+.dir', '', gcdaDirName)


def functionRank(bugId, rev, configFile):
    cfg = ConfigParser()
    cfg.read(configFile)
    infodir = cfg.get('llvm-locations', 'infodir')
    passdir = cfg.get('llvm-locations', 'passdir')
    baseResultFile = cfg.get('llvm-locations', 'resultFile')
    compilerBasePath = cfg.get('llvm-locations', 'compilersdir')

    compilerPath = compilerBasePath + rev + '/' + rev + '/llvm'
    resultFile = baseResultFile + bugId + '/resultFile_func.csv'

    fileset = set()
    with open(baseResultFile + bugId + '/resultFile_file.csv', 'r') as f:
        for line in islice(f, 1, 21):
            line = line.strip()
            items = line.split(',')
            fileset.add(items[1])

    if not os.path.exists(baseResultFile + bugId):
        os.mkdir(baseResultFile + bugId)
    result = open(resultFile, 'w', newline='', encoding='utf-8')
    csv_writer = csv.writer(result)

    locationfile = open(infodir + bugId + '/locations')
    locationlines = locationfile.readlines()
    locationfile.close()
    buggyfiles = set()
    for i in range(len(locationlines)):
        line = locationlines[i].strip()
        if 'file' in line and 'method' in line:
            buggy_location = line.replace('file:', '').replace('method:', '')
            if '/lib/' in buggy_location:
                file_part, method_part = buggy_location.split(';', 1)
                if '/lib/' in file_part:
                    file_part = 'lib/' + file_part.split('/lib/')[1]
                buggy_location = f"{file_part};{method_part}"
            buggyfiles.add(buggy_location)
    if os.path.exists(infodir + '/' + bugId + '/failcov/stmt_info.txt'):
        stmtpath = infodir + '/' + bugId + '/failcov/stmt_info.txt'
    elif os.path.exists(infodir + '/' + bugId + '/fail/stmt_info.txt'):
        stmtpath = infodir + '/' + bugId + '/fail/stmt_info.txt'
    else:
        print("Error!!")
        sys.exit(1)
    if os.path.exists(infodir + '/' + bugId + '/failcov/method_info.txt'):
        funcpath = infodir + '/' + bugId + '/failcov/method_info.txt'
    elif os.path.exists(infodir + '/' + bugId + '/fail/method_info.txt'):
        funcpath = infodir + '/' + bugId + '/fail/method_info.txt'
    else:
        print("Error!!")
        sys.exit(1)
    # Load the failing test's statement coverage as the ranking baseline.
    failfile = open(stmtpath)
    faillines = failfile.readlines()
    failfile.close()
    # Initialize data structures.
    failstmt = dict()  # Failing-test coverage count per statement.
    passstmt = dict()  # Passing-test coverage count per statement.
    failfuncset = set()  # Functions covered by failing tests.
    failfuncmapstmt = defaultdict(set)  # Statements associated with each function.
    failfileset = set()  # Files covered by failing tests.
    for i in range(len(faillines)):
        faillinesplit = faillines[i].strip().split(',')
        filename = faillinesplit[0].strip().split('.gcda')[0].strip()  # Extract filename.
        tempname = deleteGcdaPath(filename)
        filename = compilerPath + '/' + tempname
        if tempname not in fileset:
            continue
        failfileset.add(tempname)
        if not filename.endswith('.cpp'):  # Process only .cpp files.
            continue
        stmtlist = faillines[i].strip().split(':')[1].split(',')
        line_to_func = findFunByLine(filename, stmtlist)
        for line, func in line_to_func.items():
            failfuncset.add(func)
            failfuncmapstmt[func].add(line)
            failstmt[func + ',' + str(line)] = 1
            passstmt[func + ',' + str(line)] = 0
    # Process coverage for all passing tests.
    for test_dir in os.listdir(passdir + '/' + bugId + '/passcov'):  # Use a distinct loop variable.
        # Read one passing test's coverage file.
        passfile = open(passdir + '/' + bugId + '/passcov/' + test_dir + '/stmt_info.txt')
        passlines = passfile.readlines()
        passfile.close()

        # Process passing-test coverage data.
        for j in range(len(passlines)):
            passlinesplit = passlines[j].strip().split(',')
            filename = passlinesplit[0].strip().split('.gcda')[0].strip()
            filename = deleteGcdaPath(filename)
            if not filename.endswith('.cpp'):  # Consider only .cpp files.
                continue
            if filename not in failfileset:  # Keep files also covered by failing tests.
                continue
            filename = compilerPath + '/' + filename
            stmtlist = passlines[j].strip().split(':')[1].split(',')
            line_to_func = findFunByLine(filename, stmtlist)
            for line, func in line_to_func.items():
                if f"{func},{line}" in passstmt:
                    passstmt[func + ',' + str(line)] += 1

    score = dict()
    funcscore = dict()

    for key in failstmt.keys():
        # Score using failing and passing coverage counts.
        score[key] = float(failstmt[key]) / math.sqrt(float(failstmt[key]) * (failstmt[key] + passstmt[key]))
        # Split the function name and line number at the last comma.
        last_comma_index = key.rfind(',')
        keyfile = key[:last_comma_index]  # Function-name part
        # Aggregate statement scores by file.
        if keyfile not in funcscore.keys():
            funcscore[keyfile] = []
            funcscore[keyfile].append(score[key])
        else:
            funcscore[keyfile].append(score[key])

    # Calculate average suspiciousness per function.
    funcaggstmtscore = dict()
    for key in funcscore.keys():
        funcaggstmtscore[key] = float(sum(funcscore[key])) / len(funcscore[key])

    scorelist = sorted(funcaggstmtscore.items(), key=lambda d: d[1], reverse=True)
    result.write("Rank,Function,Score\n")
    for rank, (func_name, score_val) in enumerate(scorelist, 1):
        csv_writer.writerow([rank, func_name, f"{score_val:.6f}"])
        result.flush()

    result.write("\n=== Known Buggy Functions ===\n")
    for bf in buggyfiles:
        # Separate file and method parts.
        if ';' in bf:
            bf_file_part, bf_method_part = bf.split(';', 1)
        else:
            bf_file_part, bf_method_part = "", bf
        found = False
        for rank, (func_name, score) in enumerate(scorelist, 1):
            if ';' in func_name:
                curr_file_part, curr_method_part = func_name.split(';', 1)
            else:
                curr_file_part, curr_method_part = "", func_name
            file_match = bf_file_part in curr_file_part if bf_file_part else True
            method_match = bf_method_part == curr_method_part
            if file_match and method_match:
                result.write(f"Buggy Function: {bf} -> Rank: {rank}, Score: {score:.6f}, Matched: {func_name}\n")
                found = True
                break
        if not found:
            result.write(f"Buggy Function: {bf} -> Not found in ranking\n")
    result.flush()
    result.close()


def fileRank(bugId, rev, configFile):
    cfg = ConfigParser()
    cfg.read(configFile)
    infodir = cfg.get('llvm-locations', 'infodir')
    passdir = cfg.get('llvm-locations', 'passdir')
    baseResultFile = cfg.get('llvm-locations', 'resultFile')
    resultFile = baseResultFile + bugId + '/resultFile_file.csv'
    if not os.path.exists(baseResultFile + bugId):
        os.mkdir(baseResultFile + bugId)
    result = open(resultFile, 'w')
    # Read the bug location file.
    locationfile = open(infodir + bugId + '/locations')
    locationlines = locationfile.readlines()
    locationfile.close()
    buggyfiles = set()  # Files containing the bug.

    # Parse the location file to identify buggy files.
    for i in range(len(locationlines)):
        if 'file' in locationlines[i].strip() and 'method' in locationlines[i].strip():
            # Extract and normalize the file path.
            buggyfile = 'lib/' + \
                        locationlines[i].strip().split(';')[0].strip().split(':')[1].strip().split('/lib/')[1]
            buggyfiles.add(buggyfile)  # Add to the buggy-file set.

    # Determine the failing test's coverage file path.
    if os.path.exists(infodir + bugId + '/failcov/stmt_info.txt'):
        tarpath = infodir + bugId + '/failcov/stmt_info.txt'
    elif os.path.exists(infodir + bugId + '/fail/stmt_info.txt'):
        tarpath = infodir + bugId + '/fail/stmt_info.txt'
    else:
        print("Error!!")
        sys.exit(1)

    # Read statement coverage for the failing test.
    failfile = open(tarpath)
    faillines = failfile.readlines()
    failfile.close()

    # Initialize data structures.
    failstmt = dict()  # Failing-test coverage count per statement.
    passstmt = dict()  # Passing-test coverage count per statement.
    failfileset = set()  # Files covered by failing tests.
    failfilemapstmt = dict()  # Statement sets associated with each file.

    # Process coverage data for fail.c.
    for i in range(len(faillines)):
        faillinesplit = faillines[i].strip().split(',')
        filename = faillinesplit[0].strip().split('.gcda')[0].strip()  # Extract filename.
        filename = deleteGcdaPath(filename)
        if not filename.endswith('.cpp'):  # Process only .cpp files.
            continue
        failfileset.add(filename)  # Add to the failing-test file set.
        stmtlist = faillines[i].strip().split(':')[1].split(',')  # Extract statements.
        failfilemapstmt[filename] = set(stmtlist)  # Map the file to its statements.

        # Initialize counts per statement.
        for stmt in stmtlist:
            failstmt[filename + ',' + stmt] = 1  # One failing-test coverage.
            passstmt[filename + ',' + stmt] = 0  # Initially no passing-test coverage.

    # Process coverage for all passing tests.
    for i in os.listdir(passdir + bugId + '/passcov'):
        # Read one passing test's coverage file.
        passfile = open(passdir + bugId + '/passcov/' + i + '/stmt_info.txt')
        passlines = passfile.readlines()
        passfile.close()

        # Process passing-test coverage data.
        for j in range(len(passlines)):
            passlinesplit = passlines[j].strip().split(',')
            filename = passlinesplit[0].strip().split('.gcda')[0].strip()
            filename = deleteGcdaPath(filename)
            if not filename.endswith('.cpp'):  # Consider only .cpp files.
                continue
            if filename not in failfileset:  # Keep files also covered by failing tests.
                continue
            stmtlist = passlines[j].strip().split(':')[1].split(',')
            # Count passing-test coverage for statements also covered by failing tests.
            for stmt in set(stmtlist) & failfilemapstmt[filename]:
                passstmt[filename + ',' + stmt] += 1  # Increment passing-test count.

    # Calculate suspiciousness per statement.
    score = dict()
    filescore = dict()

    for key in failstmt.keys():
        # Score using failing and passing coverage counts.
        score[key] = float(failstmt[key]) / math.sqrt(float(failstmt[key]) * (failstmt[key] + passstmt[key]))
        keyfile = key.split(',')[0]  # Extract filename.
        # Aggregate statement scores by file.
        if keyfile not in filescore.keys():
            filescore[keyfile] = []
            filescore[keyfile].append(score[key])
        else:
            filescore[keyfile].append(score[key])

    # Calculate average suspiciousness per file.
    fileaggstmtscore = dict()
    for key in filescore.keys():
        fileaggstmtscore[key] = float(sum(filescore[key])) / len(filescore[key])

    # Sort files by descending score.
    scorelist = sorted(fileaggstmtscore.items(), key=lambda d: d[1], reverse=True)

    # Count files scoring 1.0 (most suspicious).
    number_1po0 = 0
    for j in range(len(scorelist)):
        if scorelist[j][0] == 1.0:
            number_1po0 += 1
    # Write the complete suspiciousness ranking.
    result.write("Rank,File,Score\n")  # CSV header
    for rank, (filename, score_val) in enumerate(scorelist, 1):
        result.write(f"{rank},{filename},{score_val:.6f}\n")

    # Add details about buggy files.
    # result.write(f"\n# Buggy Files Details\n")
    # for bf in buggyfiles:
    #     # Find known buggy files in the complete ranking.
    #     found_rank = None
    #     found_score = None
    #     for rank, (filename, score_val) in enumerate(scorelist, 1):
    #         setbf = set(bf.split('/'))
    #         seti = set(filename.split('/'))
    #         if setbf.issubset(seti):
    #             found_rank = rank
    #             found_score = score_val
    #             break
    #
    #     if found_rank is not None:
    #         result.write(f"Buggy file: {bf} -> Rank: {found_rank}, Score: {found_score:.6f}\n")
    #     else:
    #         result.write(f"Buggy file: {bf} -> Not found in ranking\n")
    result.flush()
    result.close()
