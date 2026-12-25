class Solution {
public:
    int mirrorFrequency(string s) {
        vector<int> freq(36, 0);

        for (char p : s) {
            if (isdigit(p)) {
                freq[p - '0']++;
            } else {
                freq[p - 'a' + 10]++;
            }
        }

        int ans = 0;

        for (int i = 0; i <= 4; i++) {
            int mirror = 9 - i;
            ans += abs(freq[i] - freq[mirror]);
        }

        for (int i = 10; i < 10 + 13; i++) {
            int mirror = 10 + (25 - (i - 10));
            ans += abs(freq[i] - freq[mirror]);
        }

        return ans;
    }
};
