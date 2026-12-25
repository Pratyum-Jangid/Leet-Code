class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        if(nums.size() == 1) return 1ll*nums[0]*nums[0];
        for(int i=0;i<nums.size();i++) nums[i] = abs(nums[i]);
        sort(nums.begin(), nums.end());
        long long ans=0;
        int i=0, j=nums.size()-1;
        while(i<=j){
            if(i == j){
                ans += 1ll*nums[j]*nums[j];
                i++;
            }
            else{
                ans += 1ll*nums[j]*nums[j];
                ans -= 1ll*nums[i]*nums[i];
                i++;
                j--;
            }
        }
        return ans;
    }
};
