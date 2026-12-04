//Directed Graph Cycle

class Solution {
  public:
    bool isCyclic(vector<vector<int>> &adj) {
      int V = adj.size();
      vector<int> indegree(V, 0);
      for (auto &b : adj) {
        for (auto &B : b) {
          indegree[B]++;
        }
      }
      int cnt = 0;
      queue<int> q;
      for (int i = 0; i < V; i++) {
        if (indegree[i] == 0)
          q.push(i);
      }

      while (!q.empty()) {
        auto curr = q.front();
        q.pop();
        cnt++;

        for (auto &nbr : adj[curr]) {
          indegree[nbr]--;
          if (indegree[nbr] == 0) {

            q.push(nbr);
          }
        }
      }
      if (cnt == V)
        return false;
      else
        return true;
    }
};

