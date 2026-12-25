class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int n = nums.size();
        int result=0;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                vector<int> hm(101,0);
                for(int k=i;k<=j;k++) hm[nums[k]]++;
                int s=0;
                for(int k=0;k<=100;k++) if(hm[k] != 0) s++;
                result += s*s;
            }
        }
        return result;
    }
};
