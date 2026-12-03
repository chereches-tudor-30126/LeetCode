class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int g_cnt = m;
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) group[i] = g_cnt++;
        }

        vector<vector<int>> g_adj(g_cnt), i_adj(n);
        vector<int> g_deg(g_cnt, 0), i_deg(n, 0);

        for (int i = 0; i < n; ++i) {
            for (int prev : beforeItems[i]) {
                i_adj[prev].push_back(i);
                i_deg[i]++;
                if (group[prev] != group[i]) {
                    g_adj[group[prev]].push_back(group[i]);
                    g_deg[group[i]]++;
                }
            }
        }

        auto topo = [](int sz, vector<vector<int>>& adj, vector<int>& deg) {
            queue<int> q;
            for (int i = 0; i < sz; ++i) {
                if (deg[i] == 0) q.push(i);
            }
            vector<int> res;
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                res.push_back(u);
                for (int v : adj[u]) {
                    if (--deg[v] == 0) q.push(v);
                }
            }
            return res.size() == sz ? res : vector<int>{};
        };

        vector<int> g_order = topo(g_cnt, g_adj, g_deg);
        vector<int> i_order = topo(n, i_adj, i_deg);
        if (g_order.empty() || i_order.empty()) return {};

        vector<vector<int>> grouped(g_cnt);
        for (int u : i_order) {
            grouped[group[u]].push_back(u);
        }

        vector<int> ans;
        ans.reserve(n);
        for (int g : g_order) {
            for (int u : grouped[g]) {
                ans.push_back(u);
            }
        }
        return ans;
    }
};