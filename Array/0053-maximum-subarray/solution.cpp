class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int c = -10000, mx = -10000;
        for(int i:nums){
            c = max(i, c+i);
            mx = max(c, mx);
        }
        return mx;
    }
};
