class Solution {
public:
    int minPairSum(vector<int>& nums) {
        int n = nums.size();
        std::sort(nums.begin(),nums.end());
        int ans = 0;
        for(int i=0;i<n/2;i++){
            if(ans<nums[i]+nums[n-1-i]) ans = nums[i]+nums[n-1-i];
        }
        return ans;
    }
};
