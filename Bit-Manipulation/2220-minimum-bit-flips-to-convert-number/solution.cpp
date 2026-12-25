class Solution {
public:
    int minBitFlips(int start, int goal) {
        int cnt=0,a = start,b = goal;
        while(a || b){
            if((a^b) & 1) cnt++;
            a = a>>1;
            b = b>>1;
        }
        return cnt;
    }
};
