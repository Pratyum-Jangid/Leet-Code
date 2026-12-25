class Solution {
public:
    bool non_decreasing(const vector<int>& nums) {
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] < nums[i - 1]) return false;
        }
        return true;
    }

    vector<int> remove_min_pair(const vector<int>& a) {
        int n = a.size();
        int idx = 0;
        int best = a[0] + a[1];

        // find leftmost minimum-sum adjacent pair
        for (int i = 1; i + 1 < n; i++) {
            int s = a[i] + a[i + 1];
            if (s < best) {
                best = s;
                idx = i;
            }
        }

        vector<int> r;
        for (int i = 0; i < idx; i++)
            r.push_back(a[i]);

        r.push_back(best);

        for (int i = idx + 2; i < n; i++)
            r.push_back(a[i]);

        return r;
    }

    int minimumPairRemoval(vector<int>& nums) {
        int ans = 0;

        while (!non_decreasing(nums)) {
            nums = remove_min_pair(nums);
            ans++;
        }

        return ans;
    }
};
