class DSU{
    vector<int>parent,rank;
    int comp;
public:
    DSU(int n){
        parent.resize(n+1);
        rank.resize(n+1);
        iota(parent.begin(),parent.end(),0);
        comp = n;
    }
    int findparent(int node){
        if(parent[node]==node){
            return node;
        }
        return parent[node] = findparent(parent[node]);
    }
    int unionbyrank(int u,int v){
        int pu = findparent(u);
        int pv = findparent(v);
        if(pu == pv){
            return 1;
        }
        comp--;
        if(rank[pu]<rank[pv]){
            parent[pu] = pv;
        }
        else if(rank[pv] < rank[pu]){
            parent[pv] = pu;
        }
        else {
            parent[pu] = pv;
            rank[pv]++;
        }
        return 0;
    }
    int getComp(){
        return comp;
    }
};

class Solution {
public:
    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {
        DSU ds1(n);
        DSU ds2(n);
        int ans = 0;
        for(auto edge:edges){
            int t = edge[0];
            int u = edge[1];
            int v = edge[2];
            if(t==3){
                ans += ds1.unionbyrank(u,v);                
                 ds2.unionbyrank(u,v);                
            }
        }
         for(auto edge:edges){
            int t = edge[0];
            int u = edge[1];
            int v = edge[2];
            if(t == 2){
               ans += ds2.unionbyrank(u,v);
            }
            else if(t==1){
                ans += ds1.unionbyrank(u,v);
            }
        }
        if(ds1.getComp()!=1 || ds2.getComp()!=1)return -1;
        return ans;
    }
};