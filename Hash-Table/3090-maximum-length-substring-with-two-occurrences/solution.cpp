class Solution {
public:
    int maximumLengthSubstring(string s) {
        vector<int> freq(26);
        int i=0,n = s.length(),res = 0;
        for(int j = 0;j<n;j++){
            freq[s[j]-'a']++;
            while(freq[s[j]-'a'] > 2){
                freq[s[i]-'a']--;
                i++;
            }
            res = max(res,j-i+1);
        }
        return res;
    }
};
