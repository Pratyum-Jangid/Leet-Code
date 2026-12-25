class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int mx=0,n = nums.size(),mn= 101;
        for(int i=0;i<n;i++){
            mx = max(mx,nums[i]);
            mn = min(mn,nums[i]);
        }
        vector<int> hm(mx+1,0);
        for(int i=0;i<n;i++) hm[nums[i]]++;
        vector<int> res;
        for(int i=mn;i<=mx;i++) if(hm[i] == 0) res.push_back(i);
        return res;
    }
};
