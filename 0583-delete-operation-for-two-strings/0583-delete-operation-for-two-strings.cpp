class Solution {
public:
    int solver(string &s1,string &s2, int i, int j,vector<vector<int>>& dp){
        if(i<0 || j<0)return 0;
        if(dp[i][j]!=-1)return dp[i][j];
        if(s1[i]==s2[j]){
            return dp[i][j]= 1+solver(s1,s2,i-1,j-1,dp);
        }
        return dp[i][j] = max(solver(s1,s2,i-1,j,dp),solver(s1,s2,i,j-1,dp));
    }

    int minDistance(string word1, string word2) {
        vector<vector<int>>dp(word1.size(),vector<int>(word2.size(),-1));
        return (word1.size()+word2.size())-(2*solver(word1,word2,word1.size()-1,word2.size()-1,dp));
    }
};