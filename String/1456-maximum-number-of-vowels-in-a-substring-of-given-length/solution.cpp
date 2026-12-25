class Solution {
public:

    bool isvowel(char ch) {
        ch = std::tolower(ch);
        return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
    }

    int maxVowels(string s, int k) {
        int n = s.length();
        int mx = 0;
        for(int i=0;i<k;i++){
            if(isvowel(s[i])) mx++;
        }
        int m=mx;
        for(int i=k;i<n;i++){
            if(isvowel(s[i-k])) m--;
            if(isvowel(s[i])) m++;
            mx = max(m,mx);
        }
        return mx;
    }
};
