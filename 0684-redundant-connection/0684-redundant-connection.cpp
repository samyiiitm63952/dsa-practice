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
    bool unionbyrank(int u , int v){
        int pu = findparent(u);
        int pv = findparent(v);
        if(pu == pv )return true;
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
        return false;
    }
};
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        DSU ds(edges.size());
        for(auto edge:edges){
            if(ds.unionbyrank(edge[0],edge[1]))return{edge[0],edge[1]};
        }
        return {-1-1};
    }
};