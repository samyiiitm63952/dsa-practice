class Solution {
public:
    vector<int> pathExistenceQueries(int n, vector<int>& nums, int maxDiff,
                                     vector<vector<int>>& queries) {

        vector<pair<int,int>> arr;
        for(int i = 0; i < n; i++)
            arr.push_back({nums[i], i});

        sort(arr.begin(), arr.end());

        vector<int> pos(n);
        vector<int> val(n);

        for(int i = 0; i < n; i++){
            val[i] = arr[i].first;
            pos[arr[i].second] = i;
        }

        // Connected components
        vector<int> comp(n);
        int id = 0;
        comp[0] = 0;
        for(int i = 1; i < n; i++){
            if(val[i] - val[i-1] > maxDiff)
                id++;
            comp[i] = id;
        }

        // next[i] = farthest reachable in one jump
        vector<int> nxt(n);
        int j = 0;
        for(int i = 0; i < n; i++){
            while(j + 1 < n && val[j + 1] - val[i] <= maxDiff)
                j++;
            nxt[i] = j;
        }

        int LOG = 1;
        while((1 << LOG) <= n) LOG++;

        vector<vector<int>> up(LOG, vector<int>(n));

        for(int i = 0; i < n; i++)
            up[0][i] = nxt[i];

        for(int k = 1; k < LOG; k++){
            for(int i = 0; i < n; i++){
                up[k][i] = up[k-1][ up[k-1][i] ];
            }
        }

        vector<int> ans;

        for(auto &q : queries){

            int l = pos[q[0]];
            int r = pos[q[1]];

            if(l == r){
                ans.push_back(0);
                continue;
            }

            if(comp[l] != comp[r]){
                ans.push_back(-1);
                continue;
            }

            if(l > r) swap(l, r);

            int cur = l;
            int jumps = 0;

            for(int k = LOG - 1; k >= 0; k--){
                if(up[k][cur] < r){
                    jumps += (1 << k);
                    cur = up[k][cur];
                }
            }

            ans.push_back(jumps + 1);
        }

        return ans;
    }
};