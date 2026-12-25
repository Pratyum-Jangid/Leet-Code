class Solution {
public:
    int climbStairs(int n) {
        if(n == 0) return 0;
        if(n == 1) return 1;
        if(n == 2) return 2;

        int a = 1, b = 2;
        n = n-2;
        for(int i=0;i<n;i++){
            int t = b;
            b = a+b;
            a = t;
        }
        return b;
    }
};
