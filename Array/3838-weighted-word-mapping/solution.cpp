class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string result;
        int n = words.size();
        for(int i=0;i<n;i++){
            int s = 0;
            for(char c:words[i]){
                s += weights[c-'a'];
            }
            s = s%26;
            result += 'a'+26-s-1;
        }
        return result;
    }
};
