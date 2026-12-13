// Longest Cycle in Special Graph

class Solution {
  public:
  int cycle = -1; 
      vector<bool>visited;
          vector<int>dis;
       unordered_set<int>st; 
    void dfs(int node , vector<vector<int>> &adj  ){
        visited[node] = true; 
        st.insert(node);

        for(auto &nbr : adj[node]){
            if(!visited[nbr]){
                dis[nbr] = dis[node] + 1; 
                dfs(nbr, adj);
            }
            else {
                if(st.count(nbr)){
                    cycle = max(cycle , abs(dis[nbr] - dis[node]) + 1);
                }
            }
        }
        st.erase(node);

    }

    int longestCycle(vector<vector<int>>& adj) {
        int V = adj.size();
         visited.assign(V, false);
              dis.assign(V, 0);

              for(int i = 0 ; i < V; i++){
                  if(!visited[i]){
                        st.clear();
                      dfs(i, adj);

                  }
              }
              return cycle; 
        
    }
};