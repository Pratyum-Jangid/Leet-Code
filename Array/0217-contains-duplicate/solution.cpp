class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int> hm;
        for(int i:nums){
            hm[i]++;
            if(hm[i] == 2) return true;
        }
        return false;
    }
};
