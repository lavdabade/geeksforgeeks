class Solution {
  public:
    vector<vector<int>> nearest(vector<vector<int>>& grid) {
        // code here
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        queue<pair<int, int>> q;
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j]==1) {
                    vis[i][j] = 1;
                    grid[i][j] = 0;
                    q.push({i, j});
                }
            }
        }
        int dx[] = {0, 1, 0, -1};
        int dy[] = {1, 0, -1, 0};
        int dis = 1;
        while(!q.empty()) {
            int size = q.size();
            while(size--) {
                int cx = q.front().first;
                int cy = q.front().second;
                q.pop();
                for(int i=0; i<4; i++) {
                    int nx = cx + dx[i];
                    int ny = cy + dy[i];
                    if(nx>=0 && nx<n && ny>=0 && ny<m && vis[nx][ny]==0) {
                        vis[nx][ny] = 1;
                        grid[nx][ny] = dis;
                        q.push({nx, ny});
                    }
                }
            }
            dis++;
        }
        return grid;
    }
};