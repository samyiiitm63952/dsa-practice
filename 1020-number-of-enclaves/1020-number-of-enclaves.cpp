class Solution {
public:
    vector<int>dr = {-1,0,1,0};
    vector<int>dc = {0,1,0,-1};

    void bfs(vector<vector<int>>& grid, vector<vector<int>>& vis, int sr , int sc,vector<vector<int>>& unsafe){
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int,int>>q;
        q.push({sr,sc});
        vis[sr][sc] =1;
         unsafe[sr][sc] =1;
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for(int i =0;i<4;i++){
                int nr = row + dr[i];
                int nc = col + dc[i];
                if(nr >=0 && nr<n && nc >=0 && nc <m && !vis[nr][nc] && grid[nr][nc]){
                    unsafe[nr][nc] =1;
                    vis[nr][nc] = 1;
                    q.push({nr,nc});
                }
            }
        }
    }

    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m));
        vector<vector<int>>unsafe(n,vector<int>(m));
        for(int j =0;j<m;j++){
            if(grid[0][j]&&!vis[0][j]){
                bfs(grid,vis,0,j,unsafe);
            }
        }
        for(int i =1 ;i<n;i++ ){
            if(grid[i][m-1]&&!vis[i][m-1]){
                bfs(grid,vis,i,m-1,unsafe);
            }
        }
         for(int j =m-2 ;j>=0;j-- ){
            if(grid[n-1][j] &&!vis[n-1][j]){
                bfs(grid,vis,n-1,j,unsafe);
            }
        }
         for(int i =n-2 ;i>0;i-- ){
            if(grid[i][0] && !vis[i][0]){
                bfs(grid,vis,i,0,unsafe);
            }
        }
        int cnt = 0;
        for(int i =0;i<n ;i++){
            for(int j =0;j<m ;j++){
                if(!unsafe[i][j] && grid[i][j]){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};