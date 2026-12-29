class Solution {
    int n;
    vector<int> pre, score, dp;
    int go(int mask) {
        if (mask == (1 << n) - 1) return 0;
        int& res = dp[mask];
        if (res != -1) return res;

        res = 0;
        int pos = __builtin_popcount(mask) + 1;

        for (int v = 0; v < n; v++) {
            if (mask & (1 << v)) continue;
            if ((mask & pre[v]) != pre[v]) continue;
            res = max(res, pos * score[v] + go(mask | (1 << v)));
        }
        return res;
    }

public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        this->n = n;
        this->score = score;
        pre.assign(n, 0);
        for (auto& e : edges)
            pre[e[1]] |= 1 << e[0];

        dp.assign(1 << n, -1);
        return go(0);
    }
};