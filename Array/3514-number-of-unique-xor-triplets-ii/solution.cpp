class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        vector<bool> c(2048,0),ans(2048,0);
        int n = nums.size();
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                c[nums[i]^nums[j]] = true;
            }
        }
        for(int i=0;i<2048;i++){
            if(c[i] == true){
                for(int j=0;j<n;j++){
                    ans[i^nums[j]] = true;
                }
            }
        }
        // int result;
        // for(int i=0;i<2048;i++){
        //     if(ans[i]) result++;
        // }
        return count(ans.begin(), ans.end(), true);
    }
};
