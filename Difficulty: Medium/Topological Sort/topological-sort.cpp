class Solution {
  private:
    void topoSort(int node, vector<int> &vis, vector<int> &topo, vector<vector<int>> &adj) {
        vis[node] = 1;
        for(auto it: adj[node]) {
            if(!vis[it]) {
                topoSort(it, vis, topo, adj);
            }
        }
        topo.push_back(node);
    }
    
  public:
    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        int n = adj.size();
        vector<int> topo;
        vector<int> vis(n, 0);
        for(int i=0; i<n; i++) {
            if(!vis[i]) {
                topoSort(i, vis, topo, adj);
            }
        }
        reverse(topo.begin(), topo.end());
        return topo;
    }
};