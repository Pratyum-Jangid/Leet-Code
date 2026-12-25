class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int m = n/3;

        unordered_map<int, int> mp;

        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }

        vector<int> res;
        for(auto &p:mp){
            if(p.second > m) res.push_back(p.first);
        }
        return res;
    }
};
