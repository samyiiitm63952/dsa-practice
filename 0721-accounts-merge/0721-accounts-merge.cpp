class DSU{
    vector<int>rank,parent;
public: 
    DSU(int n){
        rank.resize(n+1);
        parent.resize(n+1);
        iota(parent.begin(),parent.end(),0);
    }
    int findparent(int node){
        if(parent[node] == node)return node;
        return parent[node] = findparent(parent[node]);
    }
    void unionbyrank(int u ,int v){
        int pu = findparent(u);
        int pv = findparent(v);
        if(pu == pv) return;
        if(rank[pu] < rank[pv]){
            parent[pu] = pv;
        }
        else if(rank[pv] < rank[pu]){
            parent[pv] = pu; 
        }
        else{
            parent[pu] = pv;
            pv++;
        }
    }
};

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        unordered_map<string,int>mapMailNode;
        DSU ds(accounts.size());
        int n = accounts.size();
        for(int i = 0;i<n;i++){
            for(int j = 1;j<accounts[i].size();j++){
                string mail = accounts[i][j];
                if(mapMailNode.count(mail)){
                    ds.unionbyrank(i,mapMailNode[mail]);
                }
                else {
                    mapMailNode[mail] = i;
                }
            }
        }
        vector<vector<string>>ans(n);
        for(auto it:mapMailNode){
            string mail = it.first;
            int node = ds.findparent(it.second);
            ans[node].push_back(mail);
        }
        vector<vector<string>>fans;
        for(int i = 0;i<n;i++){
            if(ans[i].size() == 0)continue;
            sort(ans[i].begin(),ans[i].end());
            vector<string>temp;
            temp.push_back(accounts[i][0]);
            for(auto it: ans[i]){
                temp.push_back(it);
            }
            fans.push_back(temp);
        }
        return fans;
    }
};