class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<int> jp(n,INT_MAX);
        jp[0] = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<nums[i];j++){
                if(i+1+j >= n) break;
                jp[i+1+j] = min(jp[i+1+j], jp[i]+1);
            }
        }
        return jp[n-1];
    }
};
