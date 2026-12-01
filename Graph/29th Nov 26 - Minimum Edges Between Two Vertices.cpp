// Minimum Edges Between Two Vertices

class Solution {
  public:
    int minEdges(vector<vector<int>> &adj, int u, int v) {
       if (u == v) return 0 ; 
       
       int n = adj.size();
       
       
       vector<bool> vis(n);
       queue<pair<int , int>> q; 
       q.push({u, 0});
       vis[u] =true; 
       
       while(!q.empty()){
           auto [curr, e] = q.front();
           q.pop();
           
           if(curr == v) return e; 
           
           for(auto &nbr : adj[curr]){
               if(!vis[nbr]){
                   vis[nbr] = true; 
                   q.push({nbr, e + 1});
               }
           }
       }
       return -1; 
        
    }
};