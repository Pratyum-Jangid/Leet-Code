class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2) return 0;
        vector<bool> t(n,true);
        t[0] = false;
        t[1] = false;
        int i = 2;
        while(i<n){
            if(t[i] == true){
                int j = 2;
                while(i*j < n){
                    t[i*j] = false;
                    j++;
                }
            }
            i++;
        }
        int res = 0;
        for(int i = 0;i<n;i++){
            if(t[i] == true){
                res++;
                // std::cout<<i;
            }
        }
        return res;
    }
};
