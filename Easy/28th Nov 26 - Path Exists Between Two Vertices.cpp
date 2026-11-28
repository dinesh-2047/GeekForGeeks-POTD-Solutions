// Path Exists Between Two Vertices

class Solution {
public:
    bool dfs(vector<vector<int>>& adj, int u, int v, vector<int>& vis) {
        if (u == v) return true;

        vis[u] = 1;

        for (auto nbr : adj[u]) {
            if (!vis[nbr]) {
                if (dfs(adj, nbr, v, vis)) {
                    return true;
                }
            }
        }

        return false;
    }

    bool checkPath(vector<vector<int>>& adj, int u, int v) {
        int n = adj.size();
        vector<int> vis(n, 0);

        return dfs(adj, u, v, vis);
    }
};