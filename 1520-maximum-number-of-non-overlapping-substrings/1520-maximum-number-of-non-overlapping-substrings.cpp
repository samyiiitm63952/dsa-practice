class Solution {
public:
    vector<string> maxNumOfSubstrings(string s) {

        int n = s.size();

        vector<int> first(26, n), last(26, -1);

        // first and last occurrence
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            first[c] = min(first[c], i);
            last[c] = i;
        }

        vector<pair<int,int>> intervals;

        // Build valid interval for every character
        for (int c = 0; c < 26; c++) {

            if (last[c] == -1) continue;

            int l = first[c];
            int r = last[c];

            bool valid = true;

            for (int i = l; i <= r; i++) {

                int ch = s[i] - 'a';

                if (first[ch] < l) {
                    valid = false;
                    break;
                }

                r = max(r, last[ch]);
            }

            if (valid)
                intervals.push_back({l, r});
        }

        // sort by right endpoint
        sort(intervals.begin(), intervals.end(),
            [](auto &a, auto &b) {
                if (a.second == b.second)
                    return a.first > b.first;
                return a.second < b.second;
            });

        vector<string> ans;

        int prevEnd = -1;

        for (auto &it : intervals) {

            int l = it.first;
            int r = it.second;

            if (l > prevEnd) {
                ans.push_back(s.substr(l, r - l + 1));
                prevEnd = r;
            }
        }

        return ans;
    }
};