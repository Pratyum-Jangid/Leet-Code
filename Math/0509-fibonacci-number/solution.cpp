class Solution {
public:
    int fib(int n) {
        int a=0,b=1;
        if(n == 0) return 0;
        n--;
        while(n--){
            int t = a+b;
            a = b;
            b = t;
        }
        return b;
    }
};
