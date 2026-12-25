class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]].push_back(i);
        }

        int result = 0;

        for (auto& [value, positions] : mp) {
            if (positions.size() > 2) {
                long long diff = positions[1] - positions[0];
                bool is = true;

                for (int j = 1; j < positions.size(); j++) {
                    if (positions[j] - positions[j - 1] != diff) {
                        is = false;
                        break;
                    }
                }
                if (is) result++;
            }
        }
        return result;
    }
};
