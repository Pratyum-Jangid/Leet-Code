class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,vector<int>> map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]].push_back(i);
        }
        int result=0;
        for(int i=0;i<map.size();i++){
            if(map[i].size() == 3 && map[i][2]-map[i][1] == map[i][1]-map[i][0]) result++;
        }
        return result;
    }
};
