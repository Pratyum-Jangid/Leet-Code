class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        int n = nums.size();
        int r = INT_MAX;
        // if(n == 1 || n == 2) return -1;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                for(int k=j+1;k<n;k++){
                    if(nums[i] == nums[j] && nums[j] == nums[k]){
                        int s = abs(i - j) + abs(j - k) + abs(k - i);
                        r = min(r,s);
                    }
                }
            }
        }
        if(r == INT_MAX) return -1;
        return r;
    }
};
