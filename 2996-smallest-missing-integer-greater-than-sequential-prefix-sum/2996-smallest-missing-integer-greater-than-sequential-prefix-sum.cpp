class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int prefix = nums[0];
        int i = 1;

        while (i < nums.size() && nums[i] == nums[i - 1] + 1) {
            prefix += nums[i];
            i++;
        }
        unordered_set<int> st(nums.begin(), nums.end());
        int ans = prefix;

        while (st.count(ans)) {
            ans++;
        }

        return ans;
    }
};