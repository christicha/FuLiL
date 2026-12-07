import csv
import os
import random
from collections import defaultdict
from configparser import ConfigParser

# Normalize each model's scores using these ranges; higher scores are more suspicious.
GNN_SBFL_SCORE_RANGE = (-1, 1)  # Broad range for scores in [-1, 1] or [0, 1].
LLM_SCORE_RANGE = (0, 10)  # LLM scores usually range from 0 to 10.


def read_gnn_sbfl_ranking(file_path, score_range=GNN_SBFL_SCORE_RANGE):
    """
    Read GNN/SBFL rankings and return {filename: normalized_score} in [0, 1].
    :param file_path: File path.
    :param score_range: Original score range (min_val, max_val).
    """
    ranking = {}
    with open(file_path, 'r') as f:
        reader = csv.DictReader(f)
        for row in reader:
            # Support GNN 'File' and SBFL filename formats.
            file_name = row.get('File') or row.get('Filename')
            if not file_name: continue

            score = float(row['Score'])
            min_val, max_val = score_range

            # Normalize to [0, 1].
            normalized_score = (score - min_val) / (max_val - min_val)
            ranking[file_name] = max(0.0, min(1.0, normalized_score))
    return ranking


def read_llm_ranking(file_path, score_range=LLM_SCORE_RANGE):
    """Read LLM CSV rankings and map scores from [0, 10] to [0, 1]."""
    ranking = {}
    with open(file_path, 'r') as f:
        reader = csv.DictReader(f)
        for row in reader:
            file_name = row['Filename']
            score = float(row['Score'])
            min_val, max_val = score_range

            # Normalize to [0, 1].
            normalized_score = (score - min_val) / (max_val - min_val)
            ranking[file_name] = max(0.0, min(1.0, normalized_score))
    return ranking


def align_rankings(rankings):
    """Align file sets across rankings and assign zero to missing files."""
    all_files = set()
    for rank in rankings:
        all_files.update(rank.keys())
    aligned = []
    for rank in rankings:
        aligned_rank = {f: rank.get(f, 0.0) for f in all_files}
        aligned.append(aligned_rank)
    return aligned, all_files


def monte_carlo_sample(ranking, n_samples=500, sample_ratio=0.8):
    """Generate n_samples subrankings using Monte Carlo sampling."""
    files = list(ranking.keys())
    total = len(files)
    # Ensure a valid sample size.
    sample_size = max(1, int(total * sample_ratio)) if total > 0 else 0
    sub_rankings = []

    if sample_size == 0:
        return sub_rankings

    for _ in range(n_samples):
        # Randomly sample a file subset.
        sampled_files = random.sample(files, sample_size)

        # Sort sampled files by descending original score.
        sampled_ranking = sorted(
            sampled_files,
            key=lambda f: ranking[f],
            reverse=True
        )
        sub_rankings.append(sampled_ranking)
    return sub_rankings


def aggregate_sub_rankings(*subs, method="borda"):
    """Aggregate any number of subrankings from one sampling iteration."""
    all_files = set()
    for sub in subs:
        all_files.update(sub)
    scores = defaultdict(float)

    if method == "borda":
        # Borda score = subranking length - index; earlier files score higher.
        for sub in subs:
            sub_len = len(sub)
            for idx, f in enumerate(sub):
                scores[f] += (sub_len - idx)

    elif method == "weighted_score":
        # Average relative scores in [0, 1] with equal weights.
        for f in all_files:
            total = 0.0
            count = 0
            for sub in subs:
                try:
                    # Find the file's index in this subranking.
                    s = sub.index(f)
                    # Convert a smaller index to a higher relative score in [0, 1].
                    score = (len(sub) - s) / len(sub)
                    total += score
                    count += 1
                except ValueError:
                    # Skip files absent from this subranking.
                    pass
            scores[f] = total / count if count > 0 else 0.0

    else:
        raise ValueError("Supported aggregation methods are 'borda' and 'weighted_score'")

    # Sort by descending total score.
    return sorted(scores.keys(), key=lambda f: scores[f], reverse=True)


def final_aggregate(all_sub_aggregates):
    """Aggregate all subrankings by each file's average rank."""
    file_ranks = defaultdict(list)
    for sub in all_sub_aggregates:
        for rank, f in enumerate(sub, 1):  # Ranks start at 1.
            file_ranks[f].append(rank)

    # Compute average ranks; lower is better.
    avg_ranks = {f: sum(ranks) / len(ranks) for f, ranks in file_ranks.items()}

    # Sort by ascending average rank to obtain the final ranking.
    final_ranking = sorted(avg_ranks.keys(), key=lambda f: avg_ranks[f])
    return final_ranking, avg_ranks


def monte_carlo_aggregate(ranking_paths, output_path,
                          n_samples=500, sample_ratio=0.8, method="borda"):
    """
    Main Monte Carlo rank aggregation function.
    :param ranking_paths: {model_name: file_path} for rankings to aggregate.
    """
    # 1. Read all requested ranking files.
    included_rankings = []
    llm_range = LLM_SCORE_RANGE
    gnn_sbfl_range = GNN_SBFL_SCORE_RANGE

    for model_name, path in ranking_paths.items():
        if model_name.lower() == 'llm':
            included_rankings.append(read_llm_ranking(path, llm_range))
        elif model_name.lower() in ['gnn', 'sbfl']:
            included_rankings.append(read_gnn_sbfl_ranking(path, gnn_sbfl_range))
        else:
            print(f"Warning: Unsupported model type '{model_name}' ignored.")

    if not included_rankings:
        print("Error: No valid ranking files specified for aggregation.")
        return

    # 2. Align rankings, assigning zero to missing files.
    aligned_rankings, all_files = align_rankings(included_rankings)
    print(f"Models aggregated: {len(included_rankings)}, aligned files: {len(all_files)}")

    # 3. Perform Monte Carlo sampling for each ranking.
    print(f"Starting Monte Carlo sampling ({n_samples} iterations, ratio {sample_ratio})...")
    subs_list = [monte_carlo_sample(rank, n_samples, sample_ratio)
                 for rank in aligned_rankings]

    # 4. Aggregate subrankings iteration by iteration.
    print(f"Starting subranking aggregation (method: {method})...")
    all_sub_aggregates = []
    for i in range(n_samples):
        # Collect subrankings for the current iteration.
        current_subs = [subs[i] for subs in subs_list]
        agg_sub = aggregate_sub_rankings(*current_subs, method=method)
        all_sub_aggregates.append(agg_sub)

    # 5. Compute and write the final ranking.
    print("Computing the final ranking...")
    final_ranking, avg_ranks = final_aggregate(all_sub_aggregates)

    with open(output_path, 'w', newline='') as f:
        writer = csv.writer(f)
        writer.writerow(["Rank", "File", "AverageRank"])
        for rank, f in enumerate(final_ranking, 1):
            writer.writerow([rank, f, round(avg_ranks[f], 4)])

    print(f"Aggregation completed; results saved to {output_path}")


def aggregate(bugid, configPath, methods_to_include, k):
    """
    Configurable aggregation entry point.

    :param bugid: Bug ID
    :param configPath: Configuration file path.
    :param methods_to_include: Models to aggregate, e.g. ['gnn', 'sbfl'] or ['gnn', 'sbfl', 'llm'].
    """
    cfg = ConfigParser()
    cfg.read(configPath)
    baseResultDir = cfg.get('llvm-locations', 'resultFile')
    logBaseDir = cfg.get('llvm-locations', 'logDir')

    # Define ranking file paths for all models.
    file_map = {
        'gnn': '/home/chris/FLL-workplace/llvmbugs/result/' + bugid + '/result_gnn.csv',
        'sbfl': baseResultDir + bugid + '/resultFile_file.csv',
        'llm': logBaseDir + bugid + f'/result_llm_{k}.csv'
    }

    # 1. Select ranking file paths to aggregate.
    ranking_paths = {}
    for method in methods_to_include:
        method = method.lower()
        if method in file_map:
            ranking_paths[method] = file_map[method]
        else:
            print(f"Warning: Unrecognized aggregation method ignored: {method}")

    # 2. Define the output filename.
    # Derive the name from selected methods, e.g. aggregate_gnn_sbfl.csv.
    methods_str = "_".join(sorted(ranking_paths.keys()))
    resulefile = os.path.join(baseResultDir, bugid, f'aggregate_{methods_str}_{k}.csv')

    # 3. Run Monte Carlo aggregation.
    monte_carlo_aggregate(
        ranking_paths=ranking_paths,
        output_path=resulefile,
        n_samples=1000,
        sample_ratio=0.85,
        method="borda"
    )

# Example call; applications can invoke this function from another module.
# aggregate(bugid='bug_1', configPath='path/to/config.ini', methods_to_include=['gnn', 'llm'])
