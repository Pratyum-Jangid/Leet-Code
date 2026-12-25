class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
        int n = nums.size();

        int left = k, right = k;
        int mn = nums[k];
        int ans = nums[k];

        while (left > 0 || right < n - 1) {

            // Can only expand right
            if (left == 0) {
                right++;
                mn = min(mn, nums[right]);
            }

            // Can only expand left
            else if (right == n - 1) {
                left--;
                mn = min(mn, nums[left]);
            }

            // Expand toward the larger element
            else if (nums[left - 1] >= nums[right + 1]) {
                left--;
                mn = min(mn, nums[left]);
            }
            else {
                right++;
                mn = min(mn, nums[right]);
            }

            ans = max(ans, mn * (right - left + 1));
        }

        return ans;
    }
};
