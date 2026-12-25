class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int k, int v) {
        set<long long> window;

        for (int i = 0; i < nums.size(); i++) {
            long long x = nums[i];

            auto it = window.lower_bound(x - v);

            if (it != window.end() && *it <= x + v) return true;
            window.insert(x);
            if (window.size() > k) window.erase(nums[i - k]);
        }

        return false;
    }
};
