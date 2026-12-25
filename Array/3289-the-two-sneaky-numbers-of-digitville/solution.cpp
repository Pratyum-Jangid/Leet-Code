class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        
        int maxVal = nums.back();
        vector<int> freq(maxVal + 1, 0);
        
        for (int num : nums) {
            freq[num]++;
        }
        
        vector<int> res;
        for (int i = 0; i <= maxVal; ++i) {
            if (freq[i] == 2) {
                res.push_back(i);
            }
        }
        
        return res;
    }
};
