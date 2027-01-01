class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int>hm;
        for(int i:nums) hm[i]++;
        vector<int> result;
        for(auto& p:hm) if(p.second>nums.size()/3) result.push_back(p.first);
        return result;
    }
};
