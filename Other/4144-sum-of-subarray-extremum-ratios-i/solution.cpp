class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double result=0, ratio;
        int n = nums.size();
        for(int i=0;i<n;i++){
            int  mx=0, mn=101;
            for(int j=i;j<n;j++){
                mx = max(nums[j], mx);
                mn = min(nums[j], mn);
                ratio = (double)mx/mn;
                result += ratio;
            }
        }
        return result;
    }
};
