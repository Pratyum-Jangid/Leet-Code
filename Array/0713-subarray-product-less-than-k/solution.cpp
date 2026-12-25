class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int result = 0, p = 1;
        int n = nums.size();
        if(k == 0) return 0;
        int j = 0;
        for(int i=0, j=0; j<n;j++){
            p *= nums[j];
            while(p>=k && i<=j){
                p = p/nums[i++];
            }
            result += j-i+1;
        }
        return result;
    }
};
