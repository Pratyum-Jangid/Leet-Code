class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.length(),n = s2.length();
        if(m>n) return false;

        vector<int>f1(26),f2(26);

        for(char c:s1) f1[c-'a']++;

        for (int i = 0; i < n; i++) {
            f2[s2[i] - 'a']++;

            if (i >= m)
                f2[s2[i - m] - 'a']--;

            if (f1 == f2)
                return true;
        }
        return false;
    }
};
