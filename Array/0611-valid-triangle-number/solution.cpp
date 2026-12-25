class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        int n = nums.size();
        if(n < 3) return 0;
        int result=0;
        sort(nums.begin(),nums.end());
        for(int i=n-1;i>=2;i--){
            if(nums[i] == 0) continue;
            int j=0,k=i-1;
            while(j<k){
                if(nums[j] != 0 && nums[k] != 0 && nums[j]+nums[k] > nums[i]){
                    result = result+k-j;
                    k--;
                }
                else j++;
            }
        }
        return result;
    }
};
