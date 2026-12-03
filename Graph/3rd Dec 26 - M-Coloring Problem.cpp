// M-Coloring Problem

class Solution {
public:
    vector<int> color;
    int V;

    bool isSafe(int node, vector<vector<int>> &adj, int c) {
        for (auto &nbr : adj[node]) {
            if (color[nbr] == c) return false;
        }
        return true;
    }

    bool solve(int node, vector<vector<int>> &adj, int m) {
        if (node == V) return true;

        for (int c = 1; c <= m; c++) {
            if (isSafe(node, adj, c)) {
                color[node] = c;

                if (solve(node + 1, adj, m)) return true;

                color[node] = 0;
            }
        }

        return false;
    }

    bool graphColoring(vector<vector<int>> &adj, int m) {
        V = adj.size();
        color.assign(V, 0);

        return solve(0, adj, m);
    }
};