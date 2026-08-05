class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](auto &a, auto &b){
            return a[0] < b[0];
        });
        int cont=0;
        int lastnode=intervals[0][1];
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0] < lastnode){
    cont++;
    lastnode = min(lastnode, intervals[i][1]);  // ✅ FIX
}
else{
    lastnode = intervals[i][1];
}
        }
        return cont;
    }
};