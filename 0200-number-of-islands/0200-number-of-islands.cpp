class Solution {
public:
    vector<int>dr ={-1,0,1,0};
    vector<int>dc ={0,1,0,-1};

    void bfs(int row , int col,vector<vector<char>>& grid, vector<vector<int>>& vis){
        vis[row][col]= 1;
        queue<pair<int,int>>q;
        q.push({row,col});
        int n = grid.size();
        int m  = grid[0].size();
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            for(int i =0;i<4;i++){
                int nr = r + dr[i];
                int nc = c + dc[i];
                if(nr < n && nr >=0 && nc <m && nc>=0 && !vis[nr][nc] && grid[nr][nc] == '1'){
                    vis[nr][nc] = 1;
                    q.push({nr,nc});
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        vector<vector<int>>vis(grid.size(),vector<int>(grid[0].size(),0));
        int cnt  = 0;
        for(int i = 0;i<grid.size();i++){
            for(int j = 0;j<grid[0].size();j++){
                if(!vis[i][j] && grid[i][j]=='1' ){
                    cnt++;
                    bfs(i,j,grid,vis);
                }
            }
        }
        return cnt;
    }
};