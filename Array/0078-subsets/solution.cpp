class Solution {
public:
    void find(vector<vector<int>>& r, vector<int>& nums, int i,vector<int>& c){
        if(i == nums.size()){
            r.push_back(c);
            return;
        }

        find(r,nums,i+1,c);
        c.push_back(nums[i]);
        find(r,nums,i+1,c);
        c.pop_back();
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> c;
        find(res, nums, 0,c);
        return res;
    }
};
