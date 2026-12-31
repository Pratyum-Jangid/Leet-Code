class Solution {
public:
    int arrangeCoins(int n) {
        int l=0, r=n;
        while(l<=r){
            int m = l+(r-l)/2;
            long long res = 1LL*m*(m+1)/2;

            if(res == n) return m;
            else if(n>res) l = m+1;
            else r = m-1;
        }
        return r;
    }
};
