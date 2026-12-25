class Solution {
public:
    vector<vector<int>> result;

    void backtrack(vector<int>& nums, int s) {

        if (s == nums.size()) {
            result.push_back(nums);
            return;
        }

        unordered_set<int> used;

        for (int i = s; i < nums.size(); i++) {

            if (used.count(nums[i])) continue;
            used.insert(nums[i]);

            swap(nums[s], nums[i]);

            backtrack(nums, s + 1);

            swap(nums[s], nums[i]);
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {

        backtrack(nums, 0);
        return result;
    }
};
