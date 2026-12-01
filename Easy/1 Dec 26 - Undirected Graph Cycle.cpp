// Undirected Graph Cycle

class Solution {
  public:
    bool dfs(int node, int par, vector<vector<int>> &adj, vector<bool> &visited){
      visited[node]=true;
      
      for(int ad: adj[node]){
        if(!visited[ad]){
          if(dfs(ad, node, adj, visited)) return true;}
        else if(ad != par) return true;  
      }
      
      return false;
      
    }
    
    bool isCycle(vector<vector<int>>& adj){
      int n=adj.size();
      vector<bool> visited(n, false);
      
      for(int i=0; i<n; i++){
        if(!visited[i]){
          if(dfs(i, -1, adj, visited)) return true;}
      }
      
      return false;
    }
};