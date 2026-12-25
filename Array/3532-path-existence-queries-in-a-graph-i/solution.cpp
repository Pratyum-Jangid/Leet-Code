class Solution {
public:
    vector<bool> pathExistenceQueries(int n, vector<int>& nums, int maxDiff, vector<vector<int>>& queries) {
        vector<int> check(n);
        check[0] = 0;

        for (int i = 1; i < n; i++) {
            if (nums[i] - nums[i - 1] <= maxDiff)
                check[i] = check[i - 1];
            else
                check[i] = i;
        }

        vector<bool> result;

        for (auto &q : queries) {
            result.push_back(check[q[0]] == check[q[1]]);
        }

        return result;
    }
};
