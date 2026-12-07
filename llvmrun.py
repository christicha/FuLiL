from configparser import ConfigParser

from llvm.aggregate import aggregate
from llvm.analysis import analysis
from llvm.generateMutate import generateMutate
from llvm.rank import fileRank
from llvm.rank_GNN import fileRank_GNN
from llvm.rank_RBFNN import fileRank_RBFNN
from llvm.rank_llm import fileRank_llm

config = ConfigParser()
config.read('./config/config.ini', encoding='utf-8')
compilerBasePath = config.get('llvm-locations', 'compilersdir')
baseResultPath = config.get('llvm-locations', 'resultFile')
buglist = config.get('llvm-locations', 'bugList')
passBasePath = config.get('llvm-locations', 'passdir')
configPath = config.get('llvm-locations', 'configFile')
round = config.get('config','round')

bugIds = []
revisions = []
compileOptionRights = []
compileOptionWrongs = []
checks = []

with open(buglist, 'r') as f:
    for line in f:
        line = line.strip()
        items = line.split(',')
        bugIds.append(items[0])
        revisions.append(items[1])
        compileOptionRights.append(items[2])
        compileOptionWrongs.append(items[3])
        checks.append(items[4])

from concurrent.futures import ProcessPoolExecutor, as_completed


def process_bugid_wrapper(args):
    i, bugIds, revisions, compileOptionRights, compileOptionWrongs, checks, configPath, passBasePath = args

    bugid = bugIds[i]
    revision = revisions[i]
    compileOptionRight = compileOptionRights[i]
    compileOptionWrong = compileOptionWrongs[i]
    check = checks[i]

    # generateMutate(bugid, revision, check, compileOptionRight, compileOptionWrong, configPath)
    # fileRank(bugid, revision, configPath)
    # fileRank_GNN(bugid, revision, configPath)

    for i in range(int(round)):
        # fileRank_llm(bugid, revision, configPath, compileOptionRight, compileOptionWrong, i)
        # aggregate(bugid, configPath, ['gnn', 'sbfl', 'llm'], i)
        # aggregate(bugid, configPath, ['gnn', 'sbfl'], i)
        # aggregate(bugid, configPath, ['gnn', 'llm'], i)
        # aggregate(bugid, configPath, ['sbfl', 'llm'], i)
        analysis(bugid, revision, configPath, i)

    return bugid


with ProcessPoolExecutor(max_workers=1) as executor:
    # Submit one independent processing task per compiler bug.
    future_to_bugid = {
        executor.submit(process_bugid_wrapper, (
            i, bugIds, revisions, compileOptionRights, compileOptionWrongs, checks, configPath, passBasePath
        )): bugIds[i]
        for i in range(len(bugIds))
    }

    # Collect results.
    completed_count = 0
    total_count = len(bugIds)


    for future in as_completed(future_to_bugid):
        bugid = future_to_bugid[future]
        try:
            result = future.result()
            completed_count += 1
            print(f"Progress: {completed_count}/{total_count} - BugID {bugid} completed")
        except Exception as e:
            completed_count += 1
            print(f"Progress: {completed_count}/{total_count} - BugID {bugid} failed: {e}")
