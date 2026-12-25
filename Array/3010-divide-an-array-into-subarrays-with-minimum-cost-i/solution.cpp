class Solution {
public:
    int minimumCost(vector<int>& nums) {
        int n = nums.size();

        int first = nums[0];

        int minLeft = nums[1];
        int ans = INT_MAX;

        for (int j = 2; j < n; j++) {
            ans = min(ans, first + minLeft + nums[j]);
            minLeft = min(minLeft, nums[j]);
        }

        return ans;
    }
};
