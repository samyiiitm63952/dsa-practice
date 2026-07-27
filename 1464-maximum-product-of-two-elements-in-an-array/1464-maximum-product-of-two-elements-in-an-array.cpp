class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int largest = INT_MIN;
        int slarge = INT_MIN;
        int ans=1;
        for(int i = 0 ; i<nums.size();i++){
            if(nums[i]>slarge && nums[i]<largest){
                slarge = nums[i];
            }
            else if(nums[i]>=largest){
                slarge = largest;
                largest = nums[i];
            }
        }
        return (slarge-1) * (largest-1);
    }
};