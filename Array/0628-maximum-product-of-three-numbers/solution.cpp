class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int a,b,c;
        int n = nums.size();
        a = nums[n-1]*nums[n-2]*nums[n-3];
        b = nums[0]*nums[1]*nums[2];
        c = nums[0]*nums[1]*nums[n-1];
        return max(a,max(b,c));
    }
};
