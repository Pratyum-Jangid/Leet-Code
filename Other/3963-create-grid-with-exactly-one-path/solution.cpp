class Solution {
public:
    vector<string> createGrid(int m, int n) {
        vector<string> result;
        string s(n, '.');
        result.push_back(s);
        for(int i=1;i<m;i++){
            s = string(n, '#');
            result.push_back(s);
        }
        for(int i=1;i<m;i++){
            result[i][n-1] = '.';
        }
        return result;
    }
};
