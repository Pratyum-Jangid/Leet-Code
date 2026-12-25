class Solution {
public:
    int minimumPushes(string word) {
        int n = word.length(), result =0;
        while(n>0){
            result += n;
            n = n-8;
        }
        return result;
    }
};
