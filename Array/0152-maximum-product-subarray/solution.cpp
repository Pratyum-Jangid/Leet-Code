class Solution {
public:
    int maxProduct(vector<int>& nums) {
       int mn = 1, mx = 1;
       int ans = INT_MIN;
       for(int i:nums){
        if(i<0) swap(mn, mx);
        mn = min(i, mn*i);
        mx = max(i, mx*i);

        ans = max(ans, mx);
       }
        return ans;
    }
};
