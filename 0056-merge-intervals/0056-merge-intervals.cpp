class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>>ans;
        sort(intervals.begin(),intervals.end());
        int last = intervals[0][1];
        int start = intervals[0][0];
        for(int i =1;i<intervals.size();i++){
            if(intervals[i][0]<= last){
                last = max(last,intervals[i][1]);
            }
            else {
                ans.push_back({start,last});
                start =  intervals[i][0];
                last =  intervals[i][1];
            }
        }
        ans.push_back({start,last});
        return ans;
    }
};