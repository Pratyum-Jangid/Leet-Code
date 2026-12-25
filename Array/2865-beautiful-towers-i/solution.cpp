class Solution {
public:
    long long maximumSumOfHeights(vector<int>& heights) {
        int n = heights.size();
        long long ans = 0;

        for (int peak = 0; peak < n; peak++) {
            long long sum = heights[peak];

            int prev = heights[peak];
            for (int i = peak - 1; i >= 0; i--) {
                prev = min(prev, heights[i]);
                sum += prev;
            }

            prev = heights[peak];
            for (int i = peak + 1; i < n; i++) {
                prev = min(prev, heights[i]);
                sum += prev;
            }

            ans = max(ans, sum);
        }

        return ans;
    }
};
