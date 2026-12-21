class Solution {
public:

        bool vis[41][41][2001] = {};

    bool dfs(int i, int j, int diff, const string& s1, const string& s2) {
        int n1 = s1.size(), n2 = s2.size();
        if (i == n1 && j == n2) return diff == 0;
        if (vis[i][j][diff + 1000]) return false;
        vis[i][j][diff + 1000] = true;

        if (i < n1 && isdigit(s1[i]) && diff <= 0) {
            int val = 0;
            for (int k = i; k < n1 && isdigit(s1[k]); ++k) {
                val = val * 10 + (s1[k] - '0');
                if (dfs(k + 1, j, diff + val, s1, s2)) return true;
            }
            return false;
        }
        if (j < n2 && isdigit(s2[j]) && diff >= 0) {
            int val = 0;
            for (int k = j; k < n2 && isdigit(s2[k]); ++k) {
                val = val * 10 + (s2[k] - '0');
                if (dfs(i, k + 1, diff - val, s1, s2)) return true;
            }
            return false;
        }
        if (diff > 0) {
            return j < n2 && dfs(i, j + 1, diff - 1, s1, s2);
        }
        if (diff < 0) {
            return i < n1 && dfs(i + 1, j, diff + 1, s1, s2);
        }
        return i < n1 && j < n2 && s1[i] == s2[j] && dfs(i + 1, j + 1, 0, s1, s2);
    }

public:
    bool possiblyEquals(string s1, string s2) {
        return dfs(0, 0, 0, s1, s2);
    }
    
};