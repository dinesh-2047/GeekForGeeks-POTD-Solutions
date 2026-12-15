// Euler Circuit and Path


class Solution {
  public:
    void dfs(int node, vector<vector<int>>& adj, vector<int>& vis) {
        vis[node] = 1;

        for (int it : adj[node]) {
            if (!vis[it]) {
                dfs(it, adj, vis);
            }
        }
    }

    int isEulerCircuit(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> vis(n, 0);

        int odd = 0;

        for (int i = 0; i < n; i++) {
            if (adj[i].size() % 2 != 0) {
                odd++;
            }
        }

        int start = -1;

        for (int i = 0; i < n; i++) {
            if (adj[i].size() > 0) {
                start = i;
                break;
            }
        }

        if (start == -1) {
            return 2;
        }

        dfs(start, adj, vis);

        for (int i = 0; i < n; i++) {
            if (adj[i].size() > 0 && !vis[i]) {
                return 0;
            }
        }

        if (odd == 0) {
            return 2;
        }

        if (odd == 2) {
            return 1;
        }

        return 0;
    }
};
