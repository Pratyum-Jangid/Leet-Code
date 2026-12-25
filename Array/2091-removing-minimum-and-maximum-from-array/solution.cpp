class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n = nums.size();
        if(n<=2) return n;
        int mn = 0, mx = 0;
        for(int i=0;i<n;i++){
            if(nums[i]>nums[mn]) mn = i;
            if(nums[i]<nums[mx]) mx = i;
        }
        int a = min(mn, mx);
        int b = max(mn, mx);

        return min({
            b + 1,
            n - a,
            (a + 1) + (n - b)
        });
    }
};
