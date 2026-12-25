class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k%n;
        vector<int> ans(n);
        int i=n-k;
        for(int j=0;j<n;j++){
            ans[j] = nums[i%n];
            i++;
        }
        for(int i=0;i<n;i++){
            nums[i] = ans[i];
        }
    }
};
