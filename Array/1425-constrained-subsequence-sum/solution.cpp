class Solution {
public:
    int constrainedSubsetSum(vector<int>& nums, int k) {
        deque<int> dq;
        int ans = nums[0];

        for (int i = 0; i < nums.size(); i++) {

            while (!dq.empty() && dq.front() < i - k) {
                dq.pop_front();
            }

            if (!dq.empty()) {
                nums[i] += max(0, nums[dq.front()]);
            }
            ans = max(ans, nums[i]);
            while (!dq.empty() && nums[dq.back()] <= nums[i]) {
                dq.pop_back();
            }
            dq.push_back(i);
        }

        return ans;
    }
};
