class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        long long sum = 0;
        int ans=INT_MAX;
        deque<pair<long long, int>> dq;
        dq.push_back({0, -1});

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];

            while (!dq.empty() && sum - dq.front().first >= k) {
                ans = min(ans, i - dq.front().second);
                dq.pop_front();
            }
            while (!dq.empty() && sum <= dq.back().first) {
                dq.pop_back();
            }

            dq.push_back({sum, i});
        }

        return ans == INT_MAX ? -1 : ans;

    }
};
