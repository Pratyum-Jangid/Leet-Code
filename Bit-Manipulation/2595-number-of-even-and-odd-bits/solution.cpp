class Solution {
public:
    vector<int> evenOddBit(int n) {
        int e=0,o=0;
        while(n){
            if((n & 1) == 1) e++;
            n = n>>1;
            if((n & 1) == 1) o++;
            n = n>>1;
        }

        return {e, o};
    }
};
