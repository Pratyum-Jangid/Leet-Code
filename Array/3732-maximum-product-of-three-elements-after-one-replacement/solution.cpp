
class Solution {
public:
    long long maxProduct(std::vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n;i++) nums[i] = abs(nums[i]);
        std::sort(nums.begin(), nums.end());

        long long prod = 100000LL * nums[n - 1] * nums[n - 2];

        return prod;
    }
};
