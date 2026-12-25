class Solution {
public:
    bool canBeValid(string s, string locked) {
        int n = s.length();
        if(n%2 != 0) return false;
        int o=0,c=0;
        for(int i=0;i<n;i++){
            (s[i]=='(' || locked[i] == '0') ? o++:o--;
            if(o < 0) return false;
        }
        for(int i=n-1;i>=0;i--){
            (s[i]==')' || locked[i] == '0') ? c++:c--;
            if(c < 0) return false;
        }
        return true;
    }
};
