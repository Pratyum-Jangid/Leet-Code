class Solution {
public:
    int gcd(int a, int b) {
        if (b == 0) return a;
        return gcd(b, a % b);
    }

    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int g = 0, ones = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] == 1) ones++;
            g = gcd(g, nums[i]);
        }

        if (ones > 0) return n - ones;
        if (g > 1) return -1;

        int mn = n;
        for (int i = 0; i < n; i++) {
            int reg = 0;
            for (int j = i; j < n; j++) {
                reg = gcd(reg, nums[j]);
                if (reg == 1) {
                    mn = min(mn, j - i + 1);
                    break;
                }
            }
        }

        return mn + n - 2;
    }
};
