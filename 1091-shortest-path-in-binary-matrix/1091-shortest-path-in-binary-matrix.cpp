class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        vector<vector<int>> dist(grid.size(),
                                 vector<int>(grid[0].size(), INT_MAX));
        queue<pair<int, pair<int, int>>> q;
        int n  = grid.size();
        q.push({1, {0, 0}});
        if (grid[0][0] == 1 || grid[n - 1][n - 1] == 1)
            return -1;
        if (grid.size() == 1)
            return 1;

        dist[0][0] = 1;
        while (!q.empty()) {
            int dis = q.front().first;
            int r = q.front().second.first;
            int c = q.front().second.second;
            q.pop();
            for (int i = -1; i <= 1; i++) {
                for (int j = -1; j <= 1; j++) {
                    if (i == 0 && j == 0)
                        continue;
                    int nrow = r + i;
                    int ncol = c + j;

                    if (nrow >= 0 && nrow < grid.size() && ncol >= 0 &&
                        ncol < grid[0].size() && grid[nrow][ncol] == 0 &&
                        dis + 1 < dist[nrow][ncol]) {
                        if (nrow == grid.size() - 1 &&
                            ncol == grid[0].size() - 1) {
                            return dis + 1;
                        }
                        dist[nrow][ncol] = dis + 1;
                        q.push({dis + 1, {nrow, ncol}});
                    }
                }
            }
        }
        return -1;
    }
};