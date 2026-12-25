class Solution {
public:
    int hammingDistance(int x, int y) {
        int d = x ^ y;
        int result=0;
        while(d){
            if(d & 1) result++;
            d >>= 1;
        }
        return result;
    }
};
