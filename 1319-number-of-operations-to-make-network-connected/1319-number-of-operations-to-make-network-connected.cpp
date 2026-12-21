class DSU {
    vector<int>parent,rank;
public:
    DSU(int n){
        parent.resize(n+1);
        rank.resize(n+1);
        iota(parent.begin(),parent.end(),0);
    }
    int findparent(int node){
        if(parent[node] == node){
            return node;
        }
        return parent[node] = findparent(parent[node]);
    }
    void unionbyrank(int u,int v){
        int pu = findparent(u);
        int pv = findparent(v);
        if(pu == pv)return;
        if(rank[pu] < rank[pv]){
            parent[pu] = pv;
        }
        else if(rank[pv] <rank[pu]){
            parent[pv] = pu;
        }
        else {
            parent[pv] = pu;
            rank[pu]++;
        }
    }
};
class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        if(connections.size() < n-1)return -1;
        DSU ds(n);
        for(auto it:connections){
            int  u = it[0];
            int v = it[1];
            ds.unionbyrank(u,v);
        }
        int cnt = -1;
        for(int i = 0;i<n;i++){
            if(ds.findparent(i)==i)cnt++;
        }
        return cnt;
    }
};