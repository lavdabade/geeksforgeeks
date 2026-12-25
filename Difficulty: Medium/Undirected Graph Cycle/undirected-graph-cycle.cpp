class Solution {
  private:
    bool isCycle(int node, int parent, vector<int> &vis, vector<vector<int>> &adj) {
        vis[node] = 1;
        for(auto it: adj[node]) {
            if(!vis[it]) {
                if(isCycle(it, node, vis, adj)) return true;
            }
            else if(it != parent) return true;
        }
        return false;
    }
    
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        int n = adj.size();
        vector<int> vis(n, 0);
        for(int i=0; i<n; i++) {
            if(!vis[i]) {
                if(isCycle(i, -1, vis, adj)) return true;
            }
        }
        return false;
    }
};