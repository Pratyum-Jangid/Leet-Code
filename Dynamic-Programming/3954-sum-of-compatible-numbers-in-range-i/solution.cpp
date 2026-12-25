class Solution {
public:
    int sumOfGoodIntegers(int n, int k) {
        int x = 1,sum = 0;
        while(!(abs(n - x) <= k)) x++;
        while(abs(n - x) <= k){
            if((n & x) == 0) sum += x;
            x++;
        }
        return sum;
    }
};
