class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        int n = s.length();
        vector<int> p(26),q(26);
        for(int i=0;i<n;i++){
            p[s[i]-'a']++;
            q[t[i]-'a']++;
        }
        for(int i=0;i<26;i++){
            if(p[i]!=q[i]) return false;
        }
        return true;
    }
};
