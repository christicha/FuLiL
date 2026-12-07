import os
import csv
from configparser import ConfigParser
import re
import torch
import torch.nn as nn
import torch.nn.functional as F
import torch.optim as optim
import numpy as np


# ==========================================
# 1. Bipartite GNN model with gated message passing
# ==========================================

class GatedBipartiteGNNLayer(nn.Module):
    """
    Bipartite GNN message-passing layer with GRU-like gated updates.
    """

    def __init__(self, in_ft_E, in_ft_T, out_ft):
        super(GatedBipartiteGNNLayer, self).__init__()

        # W_E transforms the previous state for the self-loop and candidate state.
        self.W_E = nn.Linear(in_ft_E, out_ft, bias=True)
        # W_T linearly transforms incoming messages.
        self.W_T = nn.Linear(in_ft_T, out_ft, bias=False)

        # Compute gate values to control information flow.
        # Input: [H_E_transformed, M_T_transformed] -> 2*out_ft
        self.gate_linear = nn.Linear(2 * out_ft, out_ft)

    def forward(self, H_E, H_T, C_norm_T2E):
        # H_E: (N_E x in_ft_E)
        # H_T: (N_T x in_ft_T)

        # 1. T -> E message passing
        message_T = C_norm_T2E @ H_T  # (N_E x in_ft_T)

        # 2. Transform messages and previous states to out_ft dimensions.
        H_E_transformed = self.W_E(H_E)  # (N_E x out_ft)
        M_T_transformed = self.W_T(message_T)  # (N_E x out_ft)

        # 3. Candidate state with tanh activation
        H_E_candidate = torch.tanh(H_E_transformed + M_T_transformed)  # (N_E x out_ft)

        # 4. Gate
        # Concatenate transformed previous states and incoming messages.
        combined = torch.cat([H_E_transformed, M_T_transformed], dim=1)
        gate = torch.sigmoid(self.gate_linear(combined))  # (N_E x out_ft)

        # 5. GRU-like state update
        # H_E_new = gate * candidate_state + (1 - gate) * previous_state
        H_E_new = gate * H_E_candidate + (1 - gate) * H_E_transformed

        return H_E_new


class GNN_FL(nn.Module):
    def __init__(self, sbfl_features_size, hidden_size=64):
        super(GNN_FL, self).__init__()

        self.T_feat_dim = 1  # Test outcome R (0 or 1)

        # Project initial E-node features.
        self.proj_E = nn.Linear(sbfl_features_size, hidden_size)

        # Apply gated GNN layers.
        self.gnn1 = GatedBipartiteGNNLayer(hidden_size, self.T_feat_dim, hidden_size)
        self.gnn2 = GatedBipartiteGNNLayer(hidden_size, self.T_feat_dim, hidden_size)

        # Final entity scoring layer outputs raw logits.
        self.entity_score_linear = nn.Linear(hidden_size, 1)

    def _get_C_norm(self, C):
        """Compute the column-normalized coverage matrix C_norm_T2E."""
        D_E = torch.sum(C.float(), dim=0, keepdim=True)  # (1 x N_E)
        D_E_inv = torch.where(D_E == 0, torch.tensor(1.0, device=C.device), 1.0 / D_E)

        C_norm = C.float() * D_E_inv
        C_norm_T2E = C_norm.t()
        return C_norm_T2E

    def forward(self, C, R, H_E0):
        # C: coverage matrix (N_T x N_E), R: test outcomes (N_T x 1)
        H_T = R.float()
        H_E = F.relu(self.proj_E(H_E0))

        C_norm_T2E = self._get_C_norm(C)

        # GNN Layers
        H_E = self.gnn1(H_E, H_T, C_norm_T2E)
        H_E = self.gnn2(H_E, H_T, C_norm_T2E)

        # Output raw logits (N_E x 1).
        entity_scores_raw = self.entity_score_linear(H_E)

        # Compute suspiciousness scores by applying sigmoid to the logits.
        suspiciousness_scores = torch.sigmoid(entity_scores_raw).squeeze(1)

        # Return suspiciousness scores and raw logits for the ranking loss.
        return suspiciousness_scores, entity_scores_raw.squeeze(1)

    def predict_suspiciousness(self, C, R, H_E0):
        """Return final suspiciousness scores during inference."""
        with torch.no_grad():
            _, entity_scores_raw_logits = self.forward(C, R, H_E0)
            return torch.sigmoid(entity_scores_raw_logits)


# ==========================================
# 2. Main ranking function
# ==========================================
def fileRank_GNN(bugId, rev, configFile):
    cfg = ConfigParser()
    cfg.read(configFile)
    baseInfoDir = cfg.get('gcc-locations', 'infodir')
    basePassDir = cfg.get('gcc-locations', 'passdir')
    baseResultDir = cfg.get('gcc-locations', 'resultFile')

    if not os.path.exists(os.path.join(baseResultDir, bugId)):
        os.makedirs(os.path.join(baseResultDir, bugId))
    resultFile = os.path.join(baseResultDir, bugId, 'result_gnn.csv')

    matrix = []
    methodmap = dict()

    # -----------------------------
    # Load coverage data.
    # -----------------------------
    try:
        # Read the original failing test case.
        fail_info_path = baseInfoDir + bugId + '/failcov/method_info.txt'
        if os.path.exists(fail_info_path):
            current_methods = set()
            with open(fail_info_path, 'r') as f:
                lines = f.readlines()
                for line in lines:
                    items = line.strip().split(',')
                    if len(items) < 2: continue
                    filename = re.sub(r'/CMakeFiles/[^/]+.dir', '', items[0]).split('.gcda')[0]
                    methodname = items[1]
                    key = f"{filename},{methodname}"
                    current_methods.add(key)
                    if key not in methodmap:
                        methodmap[key] = len(methodmap)

                vector = torch.zeros(len(methodmap) + 1)
                vector[-1] = 1  # Failure label
                for key, index in methodmap.items():
                    if key in current_methods:
                        vector[index] = 1
                matrix.append(vector)

        # Read passing test cases.
        cnt = 0
        passcovDir = basePassDir + bugId + '/passcov/'
        if os.path.exists(passcovDir):
            for dir_name in os.listdir(passcovDir):
                vector = torch.zeros(len(methodmap) + 1)
                method_file = os.path.join(passcovDir, dir_name, 'method_info.txt')
                if not os.path.exists(method_file): continue

                with open(method_file, 'r') as f:
                    lines = f.readlines()
                    for line in lines:
                        items = line.strip().split(',')
                        if len(items) < 2: continue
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
            for dir_name in os.listdir(failcovDir):
                if i >= cnt - 1: break
                vector = torch.zeros(len(methodmap) + 1)
                vector[-1] = 1
                method_file = os.path.join(failcovDir, dir_name, 'method_info.txt')
                if not os.path.exists(method_file): continue

                with open(method_file, 'r') as f:
                    lines = f.readlines()
                    for line in lines:
                        items = line.strip().split(',')
                        if len(items) < 2: continue
                        filename = re.sub(r'/CMakeFiles/[^/]+.dir', '', items[0]).split('.gcda')[0]
                        methodname = items[1]
                        key = f"{filename},{methodname}"
                        if key in methodmap:
                            vector[methodmap[key]] = 1
                matrix.append(vector)
                i += 1

    except Exception as e:
        print(f"Failed to load data: {e}")
        return

    if not matrix:
        print("Error: Matrix is empty.")
        return

    full_data = torch.stack(matrix)

    C_data = full_data[:, :-1]
    R_data = full_data[:, -1].unsqueeze(1)

    N_T, N_E = C_data.shape
    if N_T == 0 or N_E == 0:
        print("Error: The coverage matrix has a zero dimension.")
        return

    print(f"Data loaded: {N_T} test cases, {N_E} methods/entities.")

    device = torch.device("cuda" if torch.cuda.is_available() else "cpu")

    # ---------------------------------------------
    # 1. Build initial E-node features H_E0 from SBFL statistics.
    # ---------------------------------------------
    R_fail_mask = (R_data.squeeze(1) == 1)
    R_pass_mask = (R_data.squeeze(1) == 0)

    C_fail = C_data[R_fail_mask]
    C_pass = C_data[R_pass_mask]

    a_ef = torch.sum(C_fail, dim=0).float()
    a_ep = torch.sum(C_pass, dim=0).float()
    a_nf = C_fail.shape[0] - a_ef
    a_np = C_pass.shape[0] - a_ep

    H_E0_raw = torch.stack([a_ef, a_ep, a_nf, a_np], dim=1)  # (N_E x 4)

    # Normalize initial features.
    H_E0_max = H_E0_raw.max(dim=0, keepdim=True).values
    H_E0 = H_E0_raw / (H_E0_max + 1e-6)
    H_E0 = H_E0.to(device)
    SBFL_FEATURES_SIZE = H_E0.shape[1]

    # ---------------------------------------------
    # 2. Define entity ranking labels.
    # Heuristic: entities covered only by failing tests are potentially faulty.
    # ---------------------------------------------

    # Faulty entities (1): a_ef > 0 AND a_ep == 0
    Y_E_fault_mask = (a_ef > 0) & (a_ep == 0)

    # If none qualify, relax the criterion to all entities with a_ef > 0.
    if Y_E_fault_mask.sum().item() == 0:
        Y_E_fault_mask = (a_ef > 0)

    # Clean entities (0): all remaining entities

    idx_faulty = torch.where(Y_E_fault_mask.to(device))[0]
    idx_clean = torch.where(~Y_E_fault_mask.to(device))[0]

    # ---------------------------------------------
    # 3. Initialize and train the GNN with ranking loss.
    # ---------------------------------------------
    model = GNN_FL(SBFL_FEATURES_SIZE).to(device)

    # Use a smaller learning rate.
    optimizer = optim.Adam(model.parameters(), lr=0.001)

    EPOCHS = 100
    MARGIN = 0.5  # Ranking-loss margin
    print("Starting GNN Training with Gating and Ranking Loss...")

    model.train()
    C_data, R_data = C_data.to(device), R_data.to(device)

    for epoch in range(EPOCHS):
        optimizer.zero_grad()

        # Obtain raw logits.
        _, entity_scores_raw_logits = model(C_data, R_data, H_E0)

        # Compute the ranking loss over faulty/clean entity pairs.
        if len(idx_faulty) > 0 and len(idx_clean) > 0:
            # S_positive: logits for faulty entities
            S_positive = entity_scores_raw_logits[idx_faulty].unsqueeze(1)  # (N_pos x 1)
            # S_negative: logits for clean entities
            S_negative = entity_scores_raw_logits[idx_clean].unsqueeze(0)  # (1 x N_neg)

            # Ranking Loss: L = mean( max(0, margin - (S_pos - S_neg)) )
            difference = S_positive - S_negative  # (N_pos x N_neg)
            ranking_loss = torch.relu(MARGIN - difference).mean()
        else:
            # Fall back to L2 regularization when no positive/negative pairs exist.
            ranking_loss = torch.sum(entity_scores_raw_logits ** 2) * 1e-4

        loss = ranking_loss

        loss.backward()
        optimizer.step()

        if (epoch + 1) % 10 == 0 or epoch == 0:
            print(f"Epoch {epoch + 1}/{EPOCHS}, Ranking Loss: {loss.item():.6f}")

    # -----------------------------
    # Bug isolation: calculate suspiciousness.
    # -----------------------------

    print("Calculating Suspiciousness from GNN Entity Embeddings...")
    model.eval()
    function_suspiciousness_tensor = model.predict_suspiciousness(C_data, R_data, H_E0)
    function_suspiciousness = function_suspiciousness_tensor.cpu().numpy()

    # -----------------------------
    # Aggregate and write results.
    # -----------------------------

    index_to_method = {v: k for k, v in methodmap.items()}
    file_susp_dict = dict()

    for func_idx in range(len(function_suspiciousness)):
        method_key = index_to_method.get(func_idx)
        if not method_key: continue
        filename = method_key.split(',', 1)[0]
        susp = function_suspiciousness[func_idx]
        if filename not in file_susp_dict:
            file_susp_dict[filename] = []
        file_susp_dict[filename].append(susp)

    file_avg_susp = []
    for filename, susp_list in file_susp_dict.items():
        if not susp_list: continue
        avg_susp = np.mean(susp_list)
        file_avg_susp.append((filename, avg_susp))
    file_avg_susp.sort(key=lambda x: x[1], reverse=True)

    try:
        with open(resultFile, 'w', newline='', encoding='utf-8') as f:
            writer = csv.writer(f)
            writer.writerow(['Rank', 'File', 'Score'])
            for rank, (filename, avg_susp) in enumerate(file_avg_susp, 1):
                writer.writerow([rank, filename+'.c', round(avg_susp, 6)])

        print(f"GNN-FL (Gated, Rank) file suspiciousness ranking saved to: {resultFile}")

    except Exception as e:
        print(f"Error saving CSV: {e}")
