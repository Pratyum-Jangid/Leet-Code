class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n = t.length();
        vector<char> q(256);
        vector<char> p(256);
        for(int i=0;i<n;i++){
            if(q[s[i]] == '\0' && p[t[i]] == '\0'){
                q[s[i]] = t[i];
                p[t[i]] = s[i];
            }
            else{
                if(q[s[i]] != t[i] || p[t[i]] != s[i]) return false;
            }
        }
        return true;
    }
};
