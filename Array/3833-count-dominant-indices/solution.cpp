class Solution {
public:
    int dominantIndices(vector<int>& nums) {
        int d = 0;
        int n = nums.size();
        for(int i =0;i<n-1;i++){
            int avg=0,c=0;
            for(int j=i+1;j<n;j++){
                avg += nums[j];
                c++;
            }
            if(nums[i]>avg/c) d++;
        }
        return d;
    }
};
