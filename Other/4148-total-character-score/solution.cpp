class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int sc=0, n = word.length();
        unordered_map<char, int> hm;
        for(int i=0;i<limits.size();i++) hm[chars[i]] = limits[i];
        for(int i=0;i<n;i++){
            if(hm[word[i]] != 0){
                sc++;
                hm[word[i]]--;
            }
        }
        return sc;
    }
};
