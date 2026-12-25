class Solution {
public:
    vector<int> getRow(int n) {
        vector<vector<int>> result;
        result.push_back({1});

        for(int i = 1; i <= n; i++) {
            vector<int> curr(i + 1);
            curr[0] = 1;
            curr[i] = 1;
            for(int j = 1; j < i; j++) {
                curr[j] = result[i-1][j-1] + result[i-1][j];
            }
            result.push_back(curr);
        }
        return result[n];
    }
};
