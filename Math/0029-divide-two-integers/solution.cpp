class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1)
            return INT_MAX;
        int neg = 1;
        if((dividend < 0 && divisor>0) || (divisor<0 && dividend>0)) neg = -1;
        long long a = llabs((long long)dividend);
        long long b = llabs((long long)divisor);
        long long i =0, sum = 0;
        while(a >= b){
            while((b << (i + 1)) <= a) i++;
            a = a - (b << i);
            sum += (1LL << i);
            i = 0;
        }
        if(neg == -1){
            return -sum;
        }
        return sum;
    }
};




// 31 dec
