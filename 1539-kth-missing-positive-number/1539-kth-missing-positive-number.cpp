class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int x = *max_element(arr.begin(), arr.end());
        if (x == arr.size())
            return x + k;
        int lposnum = x - arr.size();
        if (lposnum < k) {
            return x + (k - lposnum);
        }
        vector<int> missarr;
        for (int i = 1; i <= x; i++) {
            int l =0;
            int h = arr.size();
            bool found = true;
            while(l<=h){
                int mid = (l+h)/2;
                if(arr[mid]==i){
                    found = false;
                    break;
                }
                else if(arr[mid] > i){
                    h = mid-1;
                }
                else {
                    l =mid+1;
                }
            }
            if(found){
                missarr.push_back(i);
            }
        }
        return missarr[k-1];
    }
};