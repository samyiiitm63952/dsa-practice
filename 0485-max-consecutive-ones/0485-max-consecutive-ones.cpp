class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        for(int i = 0;i<nums.size();i++){
            if(nums[i]==0){
                nums[i]=0;
                continue;
            }
            if(i!=0)nums[i]=nums[i-1]+1;
        }
        return *max_element(nums.begin(),nums.end());
    }
};