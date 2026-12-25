class Solution {
public:
    char repeatedCharacter(string s) {
        vector<int> freq(26);
        for(char c:s){
            freq[c-'a']++;
            if(freq[c-'a'] > 1) return c;
        }
        return ' ';
    }
};
