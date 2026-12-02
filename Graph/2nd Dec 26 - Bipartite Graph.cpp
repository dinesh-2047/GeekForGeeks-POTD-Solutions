// Bipartite Graph

class Solution {
  public:
    bool helper(int node, int color, vector<vector<int>> &adj,
                vector<int> &vec) {
      vec[node] = color;
      for (auto it : adj[node]) {
        if (vec[it] == -1) {
          if (!helper(it, !color, adj, vec))
            return false;
        } else if (vec[it] == color)
          return false;
      }
      return true;
    }
    bool isBipartite(vector<vector<int>> &adj) {
      vector<int> color(adj.size(), -1);
      return helper(0, 0, adj, color);
    }
};