class Solution {
public:
    int numDistinct(string s, string t) {

        int m = t.size();

        vector<long long> prev(m + 1, 0);
        prev[0] = 1;

        for (int i = 1; i <= s.size(); i++) {

            vector<long long> curr(m + 1, 0);
            curr[0] = 1;

            for (int j = 1; j <= m; j++) {

                curr[j] = prev[j];

                if (s[i - 1] == t[j - 1]) {
                    curr[j] += prev[j - 1];

                    if (curr[j] > INT_MAX)
                        curr[j] = INT_MAX;
                }
            }

            prev = curr;
        }

        return prev[m];
    }
};