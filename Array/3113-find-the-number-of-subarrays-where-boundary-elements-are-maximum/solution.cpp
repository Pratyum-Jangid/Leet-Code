class Solution {
public:
        long long numberOfSubarrays(vector<int>& nums) {
        long long ans = 0;

        // stack will store {value, count of consecutive same values}
        vector<pair<int, long long>> st;

        for (int x : nums) {
            long long count = 1;

            // Remove all smaller elements (they can't be max anymore)
            while (!st.empty() && st.back().first < x) {
                st.pop_back();
            }

            // If same value exists, merge counts
            if (!st.empty() && st.back().first == x) {
                count = st.back().second + 1;
                st.pop_back();
            }

            st.push_back({x, count});

            // Add contribution
            ans += count;
        }

        return ans;
    }
};
