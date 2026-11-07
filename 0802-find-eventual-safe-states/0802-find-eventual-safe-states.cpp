class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<vector<int>>rgraph(graph.size());
        vector<int>indegree(graph.size(),0);
        for(int i =0;i<graph.size();i++){
            for(int it:graph[i]){
                rgraph[it].push_back(i);
                indegree[i]++;
            }
        }
        queue<int>q;
        for(int i =0;i<rgraph.size();i++){
            if(!indegree[i]){
                q.push(i);
            }
        }
        vector<int>ans;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans.push_back(node);
            for(auto nei:rgraph[node]){
                indegree[nei]--;
                if(!indegree[nei]){
                    q.push(nei);
                }
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};