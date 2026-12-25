class Solution {
public:
    int digi(int n){
        int p=1;
        while(n){
            p *= n%10;
            n = n/10;
        }
        return p;
    }

    int smallestNumber(int n, int t) {
        while(1){
            int d = digi(n);
            if(d%t == 0) return n;
            n++;
        }
    }
};
