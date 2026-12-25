class Solution {
public:
    vector<int> findXSum(vector<int>& nums, int k, int x) {
        int n = nums.size();
        vector<int> answer;

        // Iterate over all subarrays of length k
        for (int i = 0; i <= n - k; i++) {
            unordered_map<int, int> freq;

            // Count frequencies in the current window
            for (int j = i; j < i + k; j++) {
                freq[nums[j]]++;
            }

            // Convert map to vector of (value, frequency) pairs
            vector<pair<int, int>> freqList;
            for (auto &p : freq) freqList.push_back(p);

            // Sort by frequency descending, then value descending
            sort(freqList.begin(), freqList.end(), [](auto &a, auto &b) {
                if (a.second == b.second) return a.first > b.first;
                return a.second > b.second;
            });

            // Compute the x-sum of the top x elements
            long long sum = 0;
            for (int j = 0; j < min(x, (int)freqList.size()); j++) {
                sum += 1LL * freqList[j].first * freqList[j].second;
            }

            answer.push_back((int)sum);
        }

        return answer;
    }
};
