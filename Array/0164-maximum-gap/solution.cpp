class Solution {
public:
    int maximumGap(vector<int>& nums) {
        std::sort(nums.begin(),nums.end());
        int curr=0,max=0;
        int n = nums.size();
        for(int i=0;i<n-1;i++){
            if(abs(nums[i]-nums[i+1])>max) max = abs(nums[i]-nums[i+1]);
        }
        return max;
    }
};
