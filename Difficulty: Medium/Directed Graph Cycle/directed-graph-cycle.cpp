class Solution {
  private:
    bool isCyclic(int node, vector<int> &path, vector<int> &vis, vector<vector<int>> &adj) {
        vis[node] = 1;
        path[node] = 1;
        for(auto it: adj[node]) {
            if(!vis[it]) {
                if(isCyclic(it, path, vis, adj)) return true;
            }
            else if(path[it]) {
                return true;
            }
        }
        path[node] = 0;
        return false;
    }
    
  public:
    bool isCyclic(vector<vector<int>>& adj) {
        // code here
        int n = adj.size();
        vector<int> vis(n, 0);
        vector<int> path(n, 0);
        for(int i=0; i<n; i++) {
            if(isCyclic(i, path, vis, adj)) return true;
        }
        return false;
    }
};