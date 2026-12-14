// Reachable Rooms


class Solution {
  public:
    void dfs(int node, vector<vector<int>>& adj, vector<int>& vis, vector<int>& order) {
        vis[node] = 1;

        for (int v : adj[node]) {
            if (!vis[v]) {
                dfs(v, adj, vis, order);
            }
        }

        order.push_back(node);
    }

    void dfs2(int node, vector<vector<int>>& rev, vector<int>& vis, int& size) {
        vis[node] = 1;
        size++;

        for (int v : rev[node]) {
            if (!vis[v]) {
                dfs2(v, rev, vis, size);
            }
        }
    }

    int reachableRooms(int n, vector<vector<int>>& gates) {
        vector<vector<int>> adj(n + 1), rev(n + 1);

        for (auto& e : gates) {
            adj[e[0]].push_back(e[1]);
            rev[e[1]].push_back(e[0]);
        }

        vector<int> vis(n + 1, 0), order;

        for (int i = 1; i <= n; i++) {
            if (!vis[i]) {
                dfs(i, adj, vis, order);
            }
        }

        fill(vis.begin(), vis.end(), 0);

        vector<int> comp(n + 1, -1);
        vector<int> sz;
        int id = 0;

        for (int i = n - 1; i >= 0; i--) {
            int node = order[i];

            if (!vis[node]) {
                int size = 0;
                dfs2(node, rev, vis, size);
                sz.push_back(size);
                id++;
            }
        }

        fill(vis.begin(), vis.end(), 0);
        id = 0;

        for (int i = n - 1; i >= 0; i--) {
            int node = order[i];

            if (!vis[node]) {
                vector<int> st = {node};
                vis[node] = 1;

                while (!st.empty()) {
                    int u = st.back();
                    st.pop_back();
                    comp[u] = id;

                    for (int v : rev[u]) {
                        if (!vis[v]) {
                            vis[v] = 1;
                            st.push_back(v);
                        }
                    }
                }

                id++;
            }
        }

        vector<int> out(id, 0);

        for (auto& e : gates) {
            if (comp[e[0]] != comp[e[1]]) {
                out[comp[e[0]]]++;
            }
        }

        int ans = 0, count = 0;

        for (int i = 0; i < id; i++) {
            if (out[i] == 0) {
                ans = sz[i];
                count++;
            }
        }

        return count == 1 ? ans : 0;
    }
};
