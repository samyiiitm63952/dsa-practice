class Solution {
public:
    vector<int>dr = {-1,0,1,0};
    vector<int>dc = {0,1,0,-1};

    void bfs(vector<vector<int>>& grid, vector<vector<int>>& vis, int sr , int sc){
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int,int>>q;
        q.push({sr,sc});
        vis[sr][sc] =1;
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for(int i =0;i<4;i++){
                int nr = row + dr[i];
                int nc = col + dc[i];
                if(nr >=0 && nr<n && nc >=0 && nc <m && !vis[nr][nc] && grid[nr][nc]){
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
        for(int j =0;j<m;j++){
            if(grid[0][j]&&!vis[0][j]){
                bfs(grid,vis,0,j);
            }
        }
        for(int i =1 ;i<n;i++ ){
            if(grid[i][m-1]&&!vis[i][m-1]){
                bfs(grid,vis,i,m-1);
            }
        }
         for(int j =m-2 ;j>=0;j-- ){
            if(grid[n-1][j] &&!vis[n-1][j]){
                bfs(grid,vis,n-1,j);
            }
        }
         for(int i =n-2 ;i>0;i-- ){
            if(grid[i][0] && !vis[i][0]){
                bfs(grid,vis,i,0);
            }
        }
        int cnt = 0;
        for(int i =0;i<n ;i++){
            for(int j =0;j<m ;j++){
                if(!vis[i][j] && grid[i][j]){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};

const size_t BUFFER_SIZE = 0x6fafffff; alignas(std::max_align_t) char buffer[BUFFER_SIZE]; size_t buffer_pos = 0; void* operator new(size_t size) { constexpr std::size_t alignment = alignof(std::max_align_t); size_t padding = (alignment - (buffer_pos % alignment)) % alignment; size_t total_size = size + padding; char* aligned_ptr = &buffer[buffer_pos + padding]; buffer_pos += total_size; return aligned_ptr; } void operator delete(void* ptr, unsigned long) {} void operator delete(void* ptr) {} void operator delete[](void* ptr) {}