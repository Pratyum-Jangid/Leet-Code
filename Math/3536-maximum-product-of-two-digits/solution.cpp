class Solution {
public:
    int maxProduct(int n) {
        int a=0,b=0;
        while(n){
            int temp = n%10;
            if(temp > a){
                b = a;
                a = temp;
            }
            else if(temp > b) b = temp;
            n = n/10;
        }
        return a*b;
    }
};
