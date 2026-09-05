class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;
        for (int i = 0; i < asteroids.size(); i++) {
            if (asteroids[i] > 0) {
                st.push_back(asteroids[i]);
            } else {
                while (!st.empty() && st.back() > 0 &&
                       st.back() < abs(asteroids[i])) {
                    st.pop_back();
                }

                if (!st.empty() && st.back() == abs(asteroids[i])) {
                    st.pop_back();
                } else if(st.empty() || st.back()<0) {
                    st.push_back(asteroids[i]);
                }
            }
        }
        vector<int> ans;
        while (!st.empty()) {
            ans.push_back(st.back());
            st.pop_back();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};