class Solution {
public:
    int minDays(int n) {
        vector<int> dp(n + 1, 1e9);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int k = 1; k * (k + 1) / 2 <= i; k++) {
                int x = k * (k + 1) / 2;

                int cost = k + (i - x > 0 ? 1 : 0);

                dp[i] = min(dp[i], dp[i - x] + cost);
            }
        }

        return dp[n];
    }
};
