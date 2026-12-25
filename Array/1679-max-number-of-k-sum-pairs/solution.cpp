class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int n = nums.size();
        if(n == 1){
            if (nums[0] == k) return 1;
            else return 0;
        }
        std::sort(nums.begin(),nums.end());
        int rs=0;
        int l=0,r = n-1;
        while(l<r){
            if(nums[r]+nums[l]==k){
                r--;
                l++;
                rs++;
            }
            if(nums[r]+nums[l]>k) r--;
            if(nums[r]+nums[l]<k) l++;
        }
        return rs;
    }
};
