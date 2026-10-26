class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m));
        queue<pair<int, int>> q;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 2) {
                    q.push({i, j});
                    vis[i][j] = 1;
                }
            }
        }
        int ans = 0;
        vector<int> dr = {-1, 0, 1, 0};
        vector<int> dc = {0, 1, 0, -1};
        while (!q.empty()) {
            int size = q.size();
            while (size--) {
                int row = q.front().first;
                int col = q.front().second;
                q.pop();
                
                for (int i = 0; i < 4; i++) {
                    int nr = row + dr[i];
                    int nc = col + dc[i];
                    if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                        !vis[nr][nc] && grid[nr][nc] == 1) {
                        vis[nr][nc] = 1;
                        grid[nr][nc] = 2;
                        q.push({nr, nc});
                    }
                }
            }
            ans++;
        }
        for(int i =0;i<n;i++){
            for(int j =0;j<m ;j++){
                if(grid[i][j] ==1){
                    return -1;
                }
            }
        }
        return ans ?ans-1 : 0;
    }
};