class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        vector<vector<pair<int,int>>> adj(n + 1);

        for (auto &edge : times) {
            int u = edge[0];
            int v = edge[1];
            int wt = edge[2];

            adj[u].push_back({v, wt});
        }

        vector<int> dist(n + 1, INT_MAX);

        set<pair<int,int>> st;

        dist[k] = 0;
        st.insert({0, k});

        while (!st.empty()) {

            auto it = *st.begin();
            st.erase(st.begin());

            int dis = it.first;
            int node = it.second;

            for (auto neighbour : adj[node]) {

                int adjNode = neighbour.first;
                int wt = neighbour.second;

                if (dis + wt < dist[adjNode]) {

                    // Remove old pair if it exists
                    if (dist[adjNode] != INT_MAX)
                        st.erase({dist[adjNode], adjNode});

                    dist[adjNode] = dis + wt;

                    st.insert({dist[adjNode], adjNode});
                }
            }
        }

        int ans = 0;

        for (int i = 1; i <= n; i++) {
            if (dist[i] == INT_MAX)
                return -1;

            ans = max(ans, dist[i]);
        }

        return ans;
    }
};