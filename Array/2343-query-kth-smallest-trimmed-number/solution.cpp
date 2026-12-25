#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> smallestTrimmedNumbers(vector<string>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        vector<int> ans;

        for (auto& q : queries) {
            int k = q[0];
            int trim = q[1];

            vector<pair<string, int>> trimmed;
            trimmed.reserve(n);

            for (int i = 0; i < n; ++i) {
                string t = nums[i].substr(nums[i].size() - trim);
                trimmed.push_back({t, i});
            }

            sort(trimmed.begin(), trimmed.end(), [](auto& a, auto& b) {
                if (a.first == b.first) return a.second < b.second;
                return a.first < b.first;
            });

            ans.push_back(trimmed[k - 1].second);
        }

        return ans;
    }
};
