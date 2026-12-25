class Solution {
public:
    int result = 0;
    int backtrack(vector<int>& nums, int i, int c){
        if(i == nums.size()) return c;

        int in = backtrack(nums, i+1, c^nums[i]);
        int out = backtrack(nums, i+1, c);

        return in + out;
    }

    int subsetXORSum(vector<int>& nums) {
        return backtrack(nums,0,0);
    }
};
