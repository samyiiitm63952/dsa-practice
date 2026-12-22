class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>hash(26,0);
        for(auto it:s){
            hash[it-'a']++;
        }
        sort(hash.begin(),hash.end(),greater<int>());
        int ans = 0;
        for(int i = k;i<26;i++){
            ans += hash[i];
        }
        return ans;
    }
};