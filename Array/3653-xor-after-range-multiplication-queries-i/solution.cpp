class Solution {
public:
    #define MOD 1000000007
    int xorAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        // const MOD = 1000000007;
        int q= queries.size();
        int idx=0;
        for(int i=0;i<q;i++){
            idx = queries[i][0];
            while(idx<=queries[i][1]){
                nums[idx] = (1LL *nums[idx]*queries[i][3]) % MOD;
                idx += queries[i][2];
            }
        }
        int res=nums[0];
        for(int i=1;i<nums.size();i++){
            res = res^nums[i];
        }
        return res;
    }
};
