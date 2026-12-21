class DSU {
    vector<int>parent,rank;
public: 
    DSU(int n){
        parent.resize(n+1);
        iota(parent.begin(),parent.end(),0);
        rank.resize(n+1);
    }
    int findparent(int node){
        if(parent[node] == node)return node;
        return parent[node] = findparent(parent[node]);
    }
    void unionbyrank(int u , int v){
        int pu = findparent(u);
        int pv = findparent(v);
        if(pu == pv )return;
        if(rank[pu]<rank[pv]){
            parent[pu] = pv;
        }
        else if(rank[pv]<rank[pu]){
            parent[pv] = pu;
        }
        else{
            parent[pu] = pv;
            rank[pv]++;
        }
    }
};

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        DSU ds(isConnected.size());
        for(int i =0;i<isConnected.size();i++){
            for(int j = 0;j<isConnected[i].size();j++){
                if(isConnected[i][j] ==1){
                    ds.unionbyrank(i,j);
                }
            }
        }
        int cnt = 0;
        for(int i = 0;i<isConnected.size();i++){
            if(ds.findparent(i) ==i)cnt++;
        }
        return cnt;
    }
};