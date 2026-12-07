from configparser import ConfigParser

from gcc.aggregate import aggregate
from gcc.analysis import analysis
from gcc.generateMutate import generateMutate
from gcc.rank import fileRank
from gcc.rank_GNN import fileRank_GNN
from gcc.rank_llm import fileRank_llm

config = ConfigParser()
config.read('./config/config.ini', encoding='utf-8')
compilerBasePath = config.get('gcc-locations', 'compilersdir')
baseResultPath = config.get('gcc-locations', 'resultFile')
buglist = config.get('gcc-locations', 'bugList')
passBasePath = config.get('gcc-locations', 'passdir')
configPath = config.get('gcc-locations', 'configFile')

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
    for i in range(5):
        # fileRank_llm(bugid, revision, configPath, compileOptionRight, compileOptionWrong, i)
        aggregate(bugid, configPath, ['gnn', 'sbfl', 'llm'], i)
        aggregate(bugid, configPath, ['gnn', 'sbfl'], i)
        aggregate(bugid, configPath, ['gnn', 'llm'], i)
        aggregate(bugid, configPath, ['sbfl', 'llm'], i)
        analysis(bugid, revision, configPath, i)

    return bugid


with ProcessPoolExecutor(max_workers=4) as executor:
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
