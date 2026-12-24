class Solution {
  private:
    void visit(int si, int sj, int n, int m, set<vector<pair<int, int>>> &st, vector<vector<int>> &vis, vector<vector<char>> &grid) {
        vector<pair<int, int>> island;
        queue<pair<int, int>> q;
        q.push({si, sj});
        vis[si][sj] = 1;
        int di[] = {0, 1, 0, -1};
        int dj[] = {1, 0, -1, 0};
        while(!q.empty()) {
            int ci = q.front().first;
            int cj = q.front().second;
            q.pop();
            island.push_back({ci-si, cj-sj});
            for(int i=0; i<4; i++) {
                int ni = ci + di[i];
                int nj = cj + dj[i];
                if(ni>=0 && ni<n && nj>=0 && nj<m && vis[ni][nj]==0 && grid[ni][nj]=='L') {
                    vis[ni][nj] = 1;
                    q.push({ni, nj});
                }
            }
        }
        st.insert(island);
    }
    
  public:
    int distinctIslands(vector<vector<char>>& grid) {
        // code here
        set<vector<pair<int, int>>> st;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j] == 'L' && vis[i][j]==0) {
                    visit(i, j, n, m, st, vis, grid);
                }
            }
        }
        return st.size();
    }
};