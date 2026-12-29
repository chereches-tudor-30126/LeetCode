class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> need(n, 0);
        for (auto& e : edges) {
            need[e[1]] |= (1 << e[0]);
        }

        int total = 1 << n;
        vector<int> dp(total, -1);
        dp[0] = 0;

        for (int mask = 0; mask < total; ++mask) {
            if (dp[mask] == -1) continue;
            int pos = __builtin_popcount(mask) + 1;
            int rem = (total - 1) ^ mask;
            while (rem) {
                int bit = rem & -rem;
                int v = __builtin_ctz(bit);
                if ((mask & need[v]) == need[v]) {
                    int nmask = mask | bit;
                    int val = dp[mask] + score[v] * pos;
                    if (val > dp[nmask]) dp[nmask] = val;
                }
                rem ^= bit;
            }
        }
        return dp[total - 1];
    }
};