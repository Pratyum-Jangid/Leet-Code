class Solution {
public:

    bool is_pal(string s){
        int n = s.length();
        for(int i=0;i<n;i++){
            if(s[i] != s[n-1-i]) return 0;
        }
        return 1;
    }
    
    int minOperations(string s) {
        if(is_pal(s)) return 0;
        int n = s.length();
        int res = INT_MAX;
        // int crr = 0;
        for(int i=0;i<n;i++){
            string t = s.substr(i) + s.substr(0,i);
            int crr = i;
            for(int j=0;j<n/2;j++){
                int a = t[j]-'a';
                int b = t[n-1-j] - 'a';

                int c1 = (a-b+26)%26;
                int c2 = (b-a+26)%26;

                crr += min(c1,c2);
            }
            res = min(res,crr);
        }
        return res;
    }
};
