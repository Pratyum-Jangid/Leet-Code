class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<unordered_set<int>>> dp(n, vector<unordered_set<int>>(m));

        dp[0][0].insert(grid[0][0]);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                for (int val : dp[i][j]) {
                    
                    if (i + 1 < n) {
                        dp[i+1][j].insert(val ^ grid[i+1][j]);
                    }

                    if (j + 1 < m) {
                        dp[i][j+1].insert(val ^ grid[i][j+1]);
                    }
                }
            }
        }

        int ans = INT_MAX;
        for (int val : dp[n-1][m-1]) {
            ans = min(ans, val);
        }

        return ans;
    }
};
