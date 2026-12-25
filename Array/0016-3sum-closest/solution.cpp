class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        long long diff = 1ll*INT_MAX;
        for(int i=0;i<n-2;i++){
            int j = i+1, k = n-1;
            while(j<k){
                long long sum = nums[i]+nums[j]+nums[k];
                if(abs(target-sum) < abs(target-diff)) diff = sum;
                if(sum == target) return sum;
                else if(sum > target) k--;
                else j++;
            }
        }
        return diff;
    }
};
