class Solution {
public:
    vector<vector<int>> result;

    void backtrack(vector<int>& nums, int s) {
        if (s == nums.size()) {
            result.push_back(nums);
            return;
        }

        for (int i = s; i < nums.size(); i++) {
            swap(nums[s], nums[i]);
            backtrack(nums, s + 1);
            swap(nums[s], nums[i]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        backtrack(nums, 0);
        return result;
    }
};
