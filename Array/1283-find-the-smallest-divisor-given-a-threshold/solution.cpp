class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        int i=1;
        int j = 1;
        for(int x:nums){
            j = max(j,x);
        }
        int mid,result;
        while(i<=j){
            mid = i+(j-i)/2;
            long long sum = 0;
            for(int t=0;t<n;t++){
                sum = sum+(nums[t]+mid-1)/mid;
            }
            if(sum<=threshold){
                result = mid;
                j = mid-1;
            }
            else i = mid+1;
        }
        return result;
    }
};
