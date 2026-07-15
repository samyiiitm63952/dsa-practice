class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int sumOdd = 0;
        int sumEven = 0;
        int odder = 1;
        int evener =0;

        for(int i =0;i<=n;i++){
            odder += 2;
            evener += 2;
            sumOdd += odder;
            sumEven += evener;
        }
        return gcd(sumEven,sumOdd)-1;
    }
};