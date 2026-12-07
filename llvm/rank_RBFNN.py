import os
import csv
from configparser import ConfigParser
import re
import torch
import numpy as np
from scipy.linalg import pinv


class RBFNNFaultLocalization:
    def __init__(self, beta):
        self.beta = beta
        self.hidden_centers = None
        self.sigma = None
        self.weights = None
        self.m = None
        self.n = None
        self.X = None
        self.C = None
        self.r = None

    def _compute_wbc_distance(self, x, mu, count_l):
        diff = np.abs(x - mu)
        weighted_diff = diff / count_l
        wbc_dist = np.sqrt(np.mean(weighted_diff))
        return wbc_dist

    def _select_hidden_centers(self):
        if self.n == 0:
            raise ValueError("无测试用例数据，无法选择隐藏层中心")
        hidden_centers = [self.C[0]]
        count_l = np.sum(self.C, axis=0)
        count_l = np.where(count_l == 0, 1, count_l)
        for c in self.C[1:]:
            min_dist = min(self._compute_wbc_distance(c, mu, count_l) for mu in hidden_centers)
            if min_dist >= self.beta:
                hidden_centers.append(c)

        print(f"最终隐藏层中心数量：{len(hidden_centers)}")
        return np.array(hidden_centers)

    def _compute_global_sigma(self, hidden_centers):
        h = len(hidden_centers)
        if h == 1:
            return 1.2
        count_l = np.sum(self.C, axis=0)
        count_l = np.where(count_l == 0, 1, count_l)
        nearest_distances = []
        for i in range(h):
            mu_i = hidden_centers[i]
            dists = [self._compute_wbc_distance(mu_i, hidden_centers[j], count_l) for j in range(h) if j != i]
            nearest_distances.append(min(dists))
        sigma = np.mean(nearest_distances)
        min_sigma = 0.2 + h / 100
        return max(sigma, min_sigma) * 2

    def train(self, X):
        if isinstance(X, torch.Tensor):
            X = X.numpy()
        self.X = X
        self.n, total_cols = X.shape
        self.m = total_cols - 1
        self.C = X[:, :-1]
        self.r = X[:, -1].reshape(-1, 1)
        self.hidden_centers = self._select_hidden_centers()
        h = len(self.hidden_centers)
        if h == 0:
            raise ValueError("未筛选出隐藏层中心，需调整β阈值")
        self.sigma = self._compute_global_sigma(self.hidden_centers)
        count_l = np.sum(self.C, axis=0)
        count_l = np.where(count_l == 0, 1, count_l)
        A = []
        for c in self.C:
            activations = [np.exp(-(self._compute_wbc_distance(c, mu, count_l) ** 2) / (2 * self.sigma ** 2)) for mu in
                           self.hidden_centers]
            A.append(activations)
        self.A = np.array(A)
        self.weights = pinv(self.A) @ self.r

    def compute_suspiciousness(self):
        if self.weights is None:
            raise ValueError("RBFNN未训练，无法计算可疑度")
        h = len(self.hidden_centers)
        count_l = np.sum(self.C, axis=0)
        count_l = np.where(count_l == 0, 1, count_l)
        suspiciousness = []
        for j in range(self.m):
            virtual_c = np.zeros(self.m)
            virtual_c[j] = 1
            virtual_activations = [
                np.exp(-(self._compute_wbc_distance(virtual_c, mu, count_l) ** 2) / (2 * self.sigma ** 2)) for mu in
                self.hidden_centers]
            virtual_activations = np.array(virtual_activations).reshape(1, -1)
            print(f"函数{j}虚拟激活值：", virtual_activations)
            susp = (virtual_activations @ self.weights)[0][0]
            suspiciousness.append(susp)

        return np.array(suspiciousness)

    def rank_functions(self):
        suspiciousness = self.compute_suspiciousness()
        return np.argsort(-suspiciousness)


class RBFNNWithAttention(RBFNNFaultLocalization):
    def __init__(self, beta, func_attention_scale, hidden_attention_scale, noise_suppress_scale, fault_corr_scale):
        super().__init__(beta)
        self.func_attention_weights = None  # Attention weights that emphasize sparsely covered functions.
        self.hidden_attention_weights = None  # Suppress centers matching only passing tests.
        self.testcase_attention_weights = None  # Test weights suppressing noisy cases.
        self.fault_corr_weights = None  # Fault-correlation weights for failing-test coverage.
        self.func_attention_scale = func_attention_scale
        self.hidden_attention_scale = hidden_attention_scale
        self.noise_suppress_scale = noise_suppress_scale
        self.fault_corr_scale = fault_corr_scale  # Fault-correlation weight scaling strength.

    def _compute_function_attention(self, C):
        """Function attention gives higher weights to sparsely covered functions."""
        func_coverage_count = np.sum(C, axis=0)  # Number of tests covering each function.
        func_sparsity = 1.0 / (func_coverage_count + 1e-6)  # Less coverage means greater sparsity.
        func_weights = func_sparsity / np.max(func_sparsity)  # Normalize.
        return func_weights ** self.func_attention_scale

    def _compute_fault_correlation_attention(self, C, r):
        """Fault-correlation attention emphasizes functions covered only by failing tests."""
        n, m = C.shape
        fail_mask = (r.flatten() == 1)  # Failing-test mask
        success_mask = ~fail_mask  # Passing-test mask

        # 1. Count failing/passing tests covering each function.
        func_fail_count = np.sum(C[fail_mask], axis=0)  # Failing-test coverage count
        func_success_count = np.sum(C[success_mask], axis=0)  # Passing-test coverage count

        # 2. Fault correlation = failing coverage / (total coverage + 1e-6).
        # Failing only: 1; passing only: 0; mixed coverage: failing-test fraction.
        total_count = func_fail_count + func_success_count + 1e-6
        fault_correlation = func_fail_count / total_count

        # 3. Scale weights to emphasize functions covered only by failing tests.
        fault_corr_weights = fault_correlation ** self.fault_corr_scale
        return fault_corr_weights

    def _compute_testcase_difference(self, c1, c2, count_l):
        """Weighted bitwise distance emphasizes differences in sparse functions."""
        diff = np.abs(c1 - c2)  # Bitwise comparison: 0 means equal, 1 means different.
        weighted_diff = diff / count_l  # Emphasize differences for small count_l.
        return np.sqrt(np.mean(weighted_diff))  # Weighted distance

    def _compute_testcase_attention(self, C):
        """Test attention suppresses noisy cases using weighted bitwise distance."""
        n, m = C.shape
        if n <= 1:
            return np.ones(n)  # Do not suppress cases when too few tests exist.

        # Count function coverage, consistently with hidden-layer clustering.
        count_l = np.sum(C, axis=0)
        count_l = np.where(count_l == 0, 1, count_l)  # Avoid division by zero.

        # 1. Compute each test's mean weighted distance from all other tests.
        pairwise_diffs = []
        for i in range(n):
            # Weighted distances between test i and all other tests.
            diffs = [self._compute_testcase_difference(C[i], C[j], count_l)
                     for j in range(n) if j != i]
            avg_diff = np.mean(diffs)  # Larger mean distance suggests a potentially noisy test.
            pairwise_diffs.append(avg_diff)

        # 2. Treat distances above mean + 0.5 * standard deviation as noise.
        diff_mean = np.mean(pairwise_diffs)
        diff_std = np.std(pairwise_diffs)
        noise_threshold = diff_mean + 0.5 * diff_std

        # 3. Reduce noisy-test weights relative to normal-test weights.
        testcase_weights = []
        for diff in pairwise_diffs:
            if diff > noise_threshold:
                # Noisy tests: weights decay exponentially with distance.
                weight = np.exp(-(diff - noise_threshold) * self.noise_suppress_scale)
            else:
                # Normal tests: weight 1 without decay.
                weight = 1.0
            testcase_weights.append(weight)

        # 4. Normalize weights to sum to n, avoiding global rescaling.
        testcase_weights = np.array(testcase_weights)
        testcase_weights = testcase_weights * (n / np.sum(testcase_weights))
        return testcase_weights

    def _compute_hidden_attention(self, hidden_centers, C, r):
        """Hidden-layer attention suppresses centers matching only passing tests."""
        h = len(hidden_centers)
        n = len(r)
        count_l = np.sum(C, axis=0)
        count_l = np.where(count_l == 0, 1, count_l)

        # Compute activations between each center and test case.
        center_activations = []
        for mu in hidden_centers:
            activations = [np.exp(-(self._compute_wbc_distance(c, mu, count_l) ** 2) / (2 * self.sigma ** 2))
                           for c in C]
            center_activations.append(activations)  # (h, n)

        # Separate failing/passing test activations.
        fail_mask = (r.flatten() == 1)
        success_mask = ~fail_mask

        # Compute failing/passing matching strengths.
        fail_matching = [np.mean(np.array(acts)[fail_mask]) if np.any(fail_mask) else 0.0
                         for acts in center_activations]
        success_matching = [np.mean(np.array(acts)[success_mask]) if np.any(success_mask) else 0.0
                            for acts in center_activations]

        # Weight = failing match / (failing + passing matches), suppressing passing-only centers.
        hidden_weights = np.array([
            f / (f + s + 1e-6) for f, s in zip(fail_matching, success_matching)
        ])
        return hidden_weights ** self.hidden_attention_scale

    def train(self, X):
        if isinstance(X, torch.Tensor):
            X = X.numpy()
        self.X = X
        self.n, total_cols = X.shape
        self.m = total_cols - 1
        self.C = X[:, :-1]
        self.r = X[:, -1].reshape(-1, 1)

        # 1. Test attention: suppress noise by weighting coverage-matrix rows.
        self.testcase_attention_weights = self._compute_testcase_attention(self.C)
        weighted_C = self.C * self.testcase_attention_weights.reshape(-1, 1)  # (n, m)

        # 2. Function attention: emphasize sparse functions by weighting columns.
        self.func_attention_weights = self._compute_function_attention(weighted_C)

        # 3. Fault-correlation attention: weight failing-only function coverage.
        self.fault_corr_weights = self._compute_fault_correlation_attention(weighted_C, self.r)

        # Combine function and fault-correlation weights to emphasize key functions.
        combined_func_weights = self.func_attention_weights * self.fault_corr_weights
        combined_func_weights = combined_func_weights / np.max(combined_func_weights)  # Normalize to avoid weight overflow.
        weighted_C = weighted_C * combined_func_weights  # (n, m)
        self.C = weighted_C

        # 4. Select hidden-layer centers from the weighted coverage matrix.
        self.hidden_centers = self._select_hidden_centers()
        h = len(self.hidden_centers)
        if h == 0:
            raise ValueError("未筛选出隐藏层中心，需调整β阈值")

        # 5. Calculate global sigma.
        self.sigma = self._compute_global_sigma(self.hidden_centers)
        count_l = np.sum(self.C, axis=0)
        count_l = np.where(count_l == 0, 1, count_l)

        # 6. Hidden attention: suppress centers matching only passing tests.
        self.hidden_attention_weights = self._compute_hidden_attention(
            self.hidden_centers, self.C, self.r
        )

        # 7. Compute activation matrix A with hidden-layer attention.
        A = []
        for c in self.C:
            activations = [np.exp(-(self._compute_wbc_distance(c, mu, count_l) ** 2) / (2 * self.sigma ** 2))
                           for mu in self.hidden_centers]
            weighted_activations = np.array(activations) * self.hidden_attention_weights
            A.append(weighted_activations)
        self.A = np.array(A)

        # 8. Solve output-layer weights.
        self.weights = pinv(self.A) @ self.r

    def compute_suspiciousness(self):
        if self.weights is None:
            raise ValueError("RBFNN未训练，无法计算可疑度")
        h = len(self.hidden_centers)
        count_l = np.sum(self.C, axis=0)
        count_l = np.where(count_l == 0, 1, count_l)
        suspiciousness = []
        for j in range(self.m):
            # Virtual coverage activates only function j and incorporates combined weights.
            virtual_c = np.zeros(self.m)
            virtual_c[j] = 1
            # Apply combined function and fault-correlation weights.
            virtual_c_weighted = virtual_c * self.func_attention_weights[j] * self.fault_corr_weights[j]

            # Compute virtual activations with hidden-layer attention.
            virtual_activations = [
                np.exp(-(self._compute_wbc_distance(virtual_c_weighted, mu, count_l) ** 2) / (2 * self.sigma ** 2))
                for mu in self.hidden_centers]
            virtual_activations = np.array(virtual_activations) * self.hidden_attention_weights
            virtual_activations = virtual_activations.reshape(1, -1)
            # print("Virtual activations:", virtual_activations)
            # Calculate suspiciousness.
            susp = (virtual_activations @ self.weights)[0][0]
            suspiciousness.append(susp)
        return np.array(suspiciousness)


def fileRank_RBFNN(bugId, rev, configFile):
    cfg = ConfigParser()
    cfg.read(configFile)
    baseInfoDir = cfg.get('llvm-locations', 'infodir')
    basePassDir = cfg.get('llvm-locations', 'passdir')
    baseResultDir = cfg.get('llvm-locations', 'resultFile')
    resultFile = baseResultDir + bugId + '/NNresultFile_file_with_attention.csv'
    if not os.path.exists(baseResultDir + bugId):
        os.mkdir(baseResultDir + bugId)

    matrix = []
    methodmap = dict()
    # Read the original failing test case.
    with open(baseInfoDir + bugId + '/failcov/method_info.txt', 'r') as f:
        lines = f.readlines()
        for line in lines:
            items = line.strip().split(',')
            if len(items) < 2:
                continue
            filename = re.sub(r'/CMakeFiles/[^/]+.dir', '', items[0]).split('.gcda')[0]
            methodname = items[1]
            key = f"{filename},{methodname}"
            if key not in methodmap:
                methodmap[key] = len(methodmap)
        vector = torch.zeros(len(methodmap) + 1)
        vector[-1] = 1
        for v in methodmap.values():
            vector[v] = 1
        matrix.append(vector)

    # Read passing test cases.
    cnt = 0
    passcovDir = basePassDir + bugId + '/passcov/'
    for dir in os.listdir(passcovDir):
        vector = torch.zeros(len(methodmap) + 1)
        with open(os.path.join(passcovDir, dir, 'method_info.txt'), 'r') as f:
            lines = f.readlines()
            for line in lines:
                items = line.strip().split(',')
                if len(items) < 2:
                    continue
                filename = re.sub(r'/CMakeFiles/[^/]+.dir', '', items[0]).split('.gcda')[0]
                methodname = items[1]
                key = f"{filename},{methodname}"
                if key in methodmap:
                    vector[methodmap[key]] = 1
        matrix.append(vector)
        cnt += 1

    # Read additional failing test cases.
    failcovDir = basePassDir + bugId + '/failcov'
    i = 0
    if os.path.exists(failcovDir):
        for dir in os.listdir(failcovDir):
            if i >= cnt-1:
                break
            vector = torch.zeros(len(methodmap) + 1)
            vector[-1] = 1
            with open(os.path.join(failcovDir, dir, 'method_info.txt'), 'r') as f:
                lines = f.readlines()
                for line in lines:
                    items = line.strip().split(',')
                    if len(items) < 2:
                        continue
                    filename = re.sub(r'/CMakeFiles/[^/]+.dir', '', items[0]).split('.gcda')[0]
                    methodname = items[1]
                    key = f"{filename},{methodname}"
                    if key in methodmap:
                        vector[methodmap[key]] = 1
            matrix.append(vector)
            i += 1

    # Build the coverage matrix and train.
    cov_matrix = torch.stack(matrix)
    shuffle_indices = torch.randperm(cov_matrix.size(0))
    shuffled_matrix = cov_matrix[shuffle_indices]
    count = (cov_matrix[:, -1] == 1).sum().item()
    print(f"覆盖矩阵形状: {cov_matrix.shape}")
    print(f"失败测试用例数: {count}")
    print(f"通过测试用例数: {len(cov_matrix) - count}")
    print(cov_matrix)

    if cov_matrix is not None and cov_matrix.shape[0] > 1:
        # Initialize the attention-based RBFNN.
        rbfnn = RBFNNWithAttention(
            beta=0.035,
            func_attention_scale=2.0,  # Emphasize sparse function weights.
            hidden_attention_scale=1.0,  # Strengthen hidden-layer selection.
            noise_suppress_scale=2.0,  # Strengthen noisy-test suppression.
            fault_corr_scale=1.0  # Emphasize functions covered only by failing tests.
        )
        rbfnn.train(cov_matrix)
        print("开始计算可疑度...")
        function_suspiciousness = rbfnn.compute_suspiciousness()
        print("可疑度计算完成")
        ranked_functions = rbfnn.rank_functions()

        # Calculate average file suspiciousness.
        index_to_method = {v: k for k, v in methodmap.items()}
        file_susp_dict = dict()
        for func_idx in range(len(function_suspiciousness)):
            method_key = index_to_method.get(func_idx)
            if not method_key:
                continue
            filename = method_key.split(',', 1)[0]
            susp = function_suspiciousness[func_idx]
            if filename not in file_susp_dict:
                file_susp_dict[filename] = []
            file_susp_dict[filename].append(susp)

        file_avg_susp = []
        for filename, susp_list in file_susp_dict.items():
            avg_susp = np.mean(susp_list)
            file_avg_susp.append((filename, avg_susp))
        file_avg_susp.sort(key=lambda x: x[1], reverse=True)

        # Write to CSV.
        with open(resultFile, 'w', newline='', encoding='utf-8') as f:
            writer = csv.writer(f)
            writer.writerow(['Rank', 'File', 'Score'])
            for rank, (filename, avg_susp) in enumerate(file_avg_susp, 1):
                writer.writerow([rank, filename, round(avg_susp, 6)])

        print(f"文件可疑度排序已输出到：{resultFile}")

    else:
        print("错误: 数据不足，无法训练模型")
