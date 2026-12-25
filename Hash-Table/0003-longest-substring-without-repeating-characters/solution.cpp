class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0, result = 0;
        vector<int> freq(128, 0);

        for (int j = 0; j < s.length(); j++) {
            freq[s[j]]++;

            while (freq[s[j]] > 1) {
                freq[s[i]]--;
                i++;
            }

            result = max(result, j - i + 1);
        }

        return result;
    }
};
