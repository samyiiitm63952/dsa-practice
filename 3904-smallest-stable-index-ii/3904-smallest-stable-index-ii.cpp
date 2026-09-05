class Solution { 
public: 
    int firstStableIndex(vector<int>& nums, int k) { 
        vector<int>minar(nums.size(),INT_MAX);
        int temp = INT_MAX;
        for(int i =nums.size()-1;i>=0;i--){
            temp = min(temp,nums[i]);
            minar[i]=temp;
        }
        int tempm= 0;
        for(int i =0;i<nums.size();i++){ 
           tempm=max(nums[i],tempm);
           if(tempm - minar[i]<=k)return i;
        } 
        return -1; 
    } 
}; 