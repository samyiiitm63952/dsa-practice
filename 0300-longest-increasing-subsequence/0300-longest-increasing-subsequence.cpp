class Solution {
public:
    int solver(vector<int>& nums , int i,int j,vector<vector<int>>& dp){
        if(i>=nums.size())return 0;
        if(dp[i][j+1]!=-1)return dp[i][j+1];
        int take = 0;
        if((j==-1)|| nums[i]>nums[j]) take = 1+solver(nums,i+1,i,dp);
        int notake = solver(nums,i+1,j,dp);
        return dp[i][j+1]= max(take,notake);
    }

    int lengthOfLIS(vector<int>& nums) {
        vector<vector<int>>dp(nums.size(),vector<int>(nums.size()+1,-1));
        return solver(nums,0,-1,dp);
    }
};