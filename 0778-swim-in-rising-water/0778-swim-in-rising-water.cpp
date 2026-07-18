class DisjointSet {
public:
    vector<int> parent, size;

    DisjointSet(int n) {
        parent.resize(n);
        size.resize(n, 1);
        for (int i = 0; i < n; i++)
            parent[i] = i;
    }

    int findParent(int node) {
        if (parent[node] == node)
            return node;
        return parent[node] = findParent(parent[node]);
    }

    void unionBySize(int u, int v) {
        u = findParent(u);
        v = findParent(v);

        if (u == v) return;

        if (size[u] < size[v]) {
            parent[u] = v;
            size[v] += size[u];
        } else {
            parent[v] = u;
            size[u] += size[v];
        }
    }
};

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {

        int n = grid.size();

        DisjointSet ds(n * n);

        // position[value] = {row,col}
        vector<pair<int,int>> pos(n * n);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                pos[grid[i][j]] = {i, j};
            }
        }

        vector<vector<int>> vis(n, vector<int>(n, 0));

        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};

        auto node = [&](int r, int c) {
            return r * n + c;
        };

        for (int t = 0; t < n * n; t++) {

            auto [r, c] = pos[t];
            vis[r][c] = 1;

            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k];
                int nc = c + dc[k];

                if (nr >= 0 && nr < n && nc >= 0 && nc < n && vis[nr][nc]) {
                    ds.unionBySize(node(r, c), node(nr, nc));
                }
            }

            if (vis[0][0] && vis[n-1][n-1] &&
                ds.findParent(0) == ds.findParent(n * n - 1)) {
                return t;
            }
        }

        return -1;
    }
};