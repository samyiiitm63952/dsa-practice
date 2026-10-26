class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        vector<vector<int>>vis(n,vector<int>(m));
        queue<pair<int,pair<int,int>>>q;
          vector<vector<int>>ans(n,vector<int>(m));
        for(int i =0;i<n;i++){
            for(int j =0;j<m ;j++){
                if(mat[i][j] == 0 ){
                    q.push({0,{i,j}});
                    ans[i][j] =0;
                    vis[i][j] =1;
                }
            }
        }
      vector<int>dr ={-1,0,1,0};
      vector<int>dc = {0,1,0,-1};
        while(!q.empty()){
            int dist = q.front().first;
            int row = q.front().second.first;
            int col = q.front().second.second;
            q.pop();
            for(int i =0;i<4;i++){
                int nr = row + dr[i];
                int nc = col + dc[i];
                if(nr >=0 && nr <n && nc  >=0 && nc <m && !vis[nr][nc]){
                    if(mat[nr][nc] ==0){
                        q.push({0,{nr,nc}});
                        vis[nr][nc] =1;
                        ans[nr][nc] = 0;
                    }
                    else if(mat[nr][nc] == 1){
                        q.push({dist+1,{nr,nc}});
                        vis[nr][nc] =1;
                        ans[nr][nc] = dist+1;
                    }
                }
            }
        }
        return ans;
    }
};