class Solution {
public:
    void find(int i, vector<int>& nums, vector<int>& temp,
              vector<vector<int>>& ans) {

        if (i == nums.size()) {
            ans.push_back(temp);
            return;
        }

        temp.push_back(nums[i]);
        find(i + 1, nums, temp, ans);
        temp.pop_back();

        while (i + 1 < nums.size() && nums[i] == nums[i + 1])
            i++;

        find(i + 1, nums, temp, ans);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        vector<int> temp;

        find(0, nums, temp, ans);

        return ans;
    }
};
