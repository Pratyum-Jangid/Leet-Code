class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> hm;
        for(int x : nums) {
            hm.insert(x);
        }
        
        int result = 0;
        for(int x : hm) {
            if(hm.count(x - 1) == 0) {
                int curr = x;
                while(hm.count(curr)) {
                    curr++;
                }
                result = max(result, curr - x);
            }
        }
        return result;
    }
};
