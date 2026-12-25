class Solution {
public:
    long long sumAndMultiply(int n) {
        int result=0, sum=0,i=0;
        while(n){
            if(n%10 != 0){
                result = result+(n%10)*pow(10,i);
                i++;
                sum += n%10;
            }
            n = n/10;
        }
        return 1LL*sum*result;
    }
};
