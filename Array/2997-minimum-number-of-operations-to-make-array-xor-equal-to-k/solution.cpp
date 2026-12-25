class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int a = nums[0];
        for(int i=1;i<nums.size();i++){
            a ^= nums[i];
        }
        int cnt=0,b = k;
        while(a || b){
            if((a^b) & 1) cnt++;
            a = a>>1;
            b = b>>1;
        }
        return cnt;
    }
};
