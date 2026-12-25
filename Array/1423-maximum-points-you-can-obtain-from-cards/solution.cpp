
class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0, mx = 0;

        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }

        mx = sum;

        for (int i = 0; i < k; i++) {
            sum -= nums[k - 1 - i];
            sum += nums[n - 1 - i];
            mx = max(mx, sum);
        }

        return mx;
    }
};
