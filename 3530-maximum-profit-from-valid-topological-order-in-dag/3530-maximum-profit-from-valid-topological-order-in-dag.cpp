class Solution {
public:
    int memo[1 << 22];

    int solve(int mask, int n, vector<int>& prereq, vector<int>& score) {
        if (mask == (1 << n) - 1)
            return 0;

        if (memo[mask] != -1)
            return memo[mask];

        int pos = __builtin_popcount(mask) + 1;
        int best = 0;

        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) // ith node is already visited
                continue;

            if ((mask & prereq[i]) != prereq[i]) // Parents are pending to be visited
                continue;

            best = max(best, score[i] * pos + solve(mask | (1 << i), n, prereq, score));
        }

        return memo[mask] = best;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        if (edges.empty()) {
            sort(score.begin(), score.end());
            int best = 0;
            for (int i = 0; i < n; i++) {
                best += score[i] * (i + 1);
            }
            return best;
        }

        vector<int> prereq(n, 0);
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            prereq[v] |= (1 << u);
        }

        memset(memo, -1, (1 << n) * sizeof(int));
        return solve(0, n, prereq, score);
    }
};
