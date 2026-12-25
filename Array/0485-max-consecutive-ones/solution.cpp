class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int c = 0;
        int mx = 0;
        int n = nums.size();
        for(int i = 0;i<n;i++){
            if(nums[i] == 1) c++;
            else{
                mx = max(mx,c);
                c = 0;
            }
        }
        mx = max(mx,c);
        return mx;
    }
};
