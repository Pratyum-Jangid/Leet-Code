class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> hm;
        for(int i:nums) hm[i]++;
        for(auto& p:hm){
            if(p.second > nums.size()/2) return p.first;
        }
        return -1;
    }
};
