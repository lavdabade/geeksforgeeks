class Solution {
  private:
    void visit(int node, vector<int> &vis, vector<int> adj[]) {
        vis[node] = 1;
        for(auto it: adj[node]) {
            if(!vis[it]) {
                visit(it, vis, adj);
            }
        }
    }
    
  public:
    int countConnected(int V, vector<vector<int>>& edges) {
        // code here
        vector<int> adj[V];
        for(auto it: edges) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        int ans = 0;
        vector<int> vis(V, 0);
        for(int i=0; i<V; i++) {
            if(!vis[i]) {
                visit(i, vis, adj);
                ans++;
            }
        }
        return ans;
    }
};