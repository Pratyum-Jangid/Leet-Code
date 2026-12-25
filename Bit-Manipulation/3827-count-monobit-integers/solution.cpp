class Solution {
public:
    int countMonobit(int n) {
        if(n == 0) return 1;
        int res = 1;
        for(int i = 1;i<=n;i++){
            if((i & (i+1)) == 0) res++;
        }
        return res;
    }
};
