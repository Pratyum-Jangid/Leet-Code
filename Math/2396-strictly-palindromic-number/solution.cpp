class Solution {
public:
    bool isStrictlyPalindromic(int n) {
        if((~n | 0) == 0) return true;
        return false;
    }
};
