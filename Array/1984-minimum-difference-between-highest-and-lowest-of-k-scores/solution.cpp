class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        int n = nums.size();
        if(n ==0 || n==1 || k==1) return 0;
        int m = INT_MAX;
        std::sort(nums.begin(),nums.end());
        for(int i =0;i<n-k+1;i++){
            if (m>nums[i+k-1]-nums[i]) m = nums[i+k-1]-nums[i];
        }
        return m;
    }
};
