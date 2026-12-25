class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0] = 1;

        int sum = 0, res = 0;

        for (int x : nums) {
            sum += (x % 2);  // 1 if odd, 0 if even

            if (mp.find(sum - k) != mp.end()) {
                res += mp[sum - k];
            }

            mp[sum]++;
        }

        return res;
    }
};
