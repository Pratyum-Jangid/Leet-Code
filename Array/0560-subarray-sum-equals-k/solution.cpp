class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int result = 0,sum=0;
        for(int i=0;i<n;i++){
            sum = nums[i];
            if(sum == k){
                result++;
            }
            for(int j=i+1;j<n;j++){
                sum += nums[j];
                if(sum == k){
                    result++;
                }
            }
        }
        return result;
    }
};
