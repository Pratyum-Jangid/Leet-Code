class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        unordered_map<int,int> hm;
        int n = nums.size(), s=0,ans=0;
        for(int i=0;i<n;i++){
            hm[nums[i]]++;
            while(hm[nums[i]] > k){
                hm[nums[s]]--;
                s++;
            }
            ans = max(ans,i-s+1);
        }
        return ans;
    }
};
