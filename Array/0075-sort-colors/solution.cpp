class Solution {
public:
    void sortColors(vector<int>& nums) {
        int o = 0, z = 0, t = 0;
        for(int i:nums){
            if(i == 1) o++;
            else if(i == 2) t++;
            else z++;
        }
        for(int j=0;j<z;j++) nums[j] = 0;
        for(int j=0;j<o;j++) nums[j+z] = 1;
        for(int j=0;j<t;j++) nums[j+z+o] = 2;
    }
};
