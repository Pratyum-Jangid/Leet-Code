class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ans;

        int n = s.size();
        int m = words.size();
        int len = words[0].size();

        int total = m * len;

        unordered_map<string, int> mp;

        for (string word : words) {
            mp[word]++;
        }

        for (int i = 0; i < len; i++) {
            int left = i;
            int count = 0;

            unordered_map<string, int> seen;

            for (int right = i; right + len <= n; right += len) {
                string word = s.substr(right, len);

                if (mp.find(word) == mp.end()) {
                    seen.clear();
                    count = 0;
                    left = right + len;
                    continue;
                }

                seen[word]++;
                count++;

                while (seen[word] > mp[word]) {
                    string leftWord = s.substr(left, len);
                    seen[leftWord]--;
                    count--;
                    left += len;
                }

                if (count == m) {
                    ans.push_back(left);

                    string leftWord = s.substr(left, len);
                    seen[leftWord]--;
                    count--;
                    left += len;
                }
            }
        }

        return ans;
    }
};
