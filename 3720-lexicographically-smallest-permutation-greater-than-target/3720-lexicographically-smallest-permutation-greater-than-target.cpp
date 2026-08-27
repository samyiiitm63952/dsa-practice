class Solution {
public:
    string lexGreaterPermutation(string s, string target) {
        vector<int> freq(26, 0);

        for (char c : s)
            freq[c - 'a']++;

        string ans = "";

        for (int i = 0; i < s.size(); i++) {
            if (freq[target[i] - 'a'] > 0) {
                ans += target[i];
                freq[target[i] - 'a']--;
            }
            else {
            
                int j = target[i] - 'a' + 1;

                while (j < 26 && freq[j] == 0)
                    j++;

                if (j < 26) {
                    ans += char('a' + j);
                    freq[j]--;
                    for (int c = 0; c < 26; c++) {
                        while (freq[c] > 0) {
                            ans += char('a' + c);
                            freq[c]--;
                        }
                    }

                    return ans;
                }
                while (!ans.empty()) {
                    int prev = ans.back() - 'a';
                    ans.pop_back();
                    freq[prev]++;

                    int bigger = prev + 1;

                    while (bigger < 26 && freq[bigger] == 0)
                        bigger++;

                    if (bigger < 26) {
                        ans += char('a' + bigger);
                        freq[bigger]--;

                        for (int c = 0; c < 26; c++) {
                            while (freq[c] > 0) {
                                ans += char('a' + c);
                                freq[c]--;
                            }
                        }

                        return ans;
                    }
                }

                return "";
            }
        }
        while (!ans.empty()) {
            int prev = ans.back() - 'a';
            ans.pop_back();
            freq[prev]++;

            int bigger = prev + 1;

            while (bigger < 26 && freq[bigger] == 0)
                bigger++;

            if (bigger < 26) {
                ans += char('a' + bigger);
                freq[bigger]--;

                for (int c = 0; c < 26; c++) {
                    while (freq[c] > 0) {
                        ans += char('a' + c);
                        freq[c]--;
                    }
                }

                return ans;
            }
        }

        return "";
    }
};