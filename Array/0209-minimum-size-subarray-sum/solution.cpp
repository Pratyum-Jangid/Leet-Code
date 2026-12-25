class Solution {
public:
    int minSubArrayLen(int t, vector<int>& nums) {
        int i=0,j=0,n=nums.size();
        int result = INT_MAX;
        long long sum = 0;
        while(i<n && j<n){
            sum += nums[j];
            // while(j<n && sum < t){
            //     sum += nums[j];
            //     j++;
            // }
            while(i<=j && sum >= t){
                result = min(result, j-i+1);
                sum -= nums[i];
                i++;
            }
            j++;
        }
        if(result == INT_MAX) return 0;
        return result;
    }
};
