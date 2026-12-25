class Solution {
public:

    bool is_Prime(int n) {
        if (n <= 1) return false;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) return false;
        }
        return true;
    }

    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for (int i = 0; i < n; i += 2) {
            if (!is_Prime(nums[i])) {
                int t = nums[i];
                while (!is_Prime(t)) {
                    t++;
                    ans++;
                }
            }
        }

        for (int i = 1; i < n; i += 2) {
            if (is_Prime(nums[i])) {
                if (nums[i] == 2) ans += 2;
                else ans++;
            }
        }

        return ans;
    }
};
