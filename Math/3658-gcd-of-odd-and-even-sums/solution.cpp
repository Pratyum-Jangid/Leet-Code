class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int even,odd;
        int sum = (2*n*((2*n)+1))/2;
        n = n/2;
        odd = (sum)/2 - n;
        even = sum-odd;
        // cout<<even<<odd;
        return gcd(odd,even);
    }
};
