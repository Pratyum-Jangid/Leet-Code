class Solution {
public:
    int numberOfSubstrings(string s) {
        vector<int> hm(3,-1);
        // for(char c:s){
        //     hm[c-'a']++;
        // }
        int result=0;
        for(int i=0;i<s.length();i++){
            hm[s[i]-'a'] = i;
            result += 1+min({hm[0], hm[1], hm[2]});
        }
        return result;
    }
};
