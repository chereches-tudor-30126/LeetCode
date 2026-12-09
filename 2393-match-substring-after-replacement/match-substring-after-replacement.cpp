class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool ok[128][128] = {};
        for (int i = 0; i < 128; ++i) ok[i][i] = true;
        for (auto& m : mappings) ok[m[0]][m[1]] = true;
        
        int n = s.size(), m = sub.size();
        for (int i = 0; i <= n - m; ++i) {
            bool match = true;
            for (int j = 0; j < m; ++j) {
                if (!ok[sub[j]][s[i + j]]) {
                    match = false;
                    break;
                }
            }
            if (match) return true;
        }
        return false;
    }
};