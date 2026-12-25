class Solution {
public:
    int minNumberOfFrogs(string croakOfFrogs) {
        int n = croakOfFrogs.length();
        if (n % 5 != 0) return -1;

        int cnt[5] = {0};
        int i = 0, ans = 0;

        for (char c : croakOfFrogs) {
            if (c == 'c') {
                cnt[0]++;
                i++;
                ans = max(ans, i);
            }
            else if (c == 'r') {
                if (cnt[0] == 0) return -1;
                cnt[0]--;
                cnt[1]++;
            }
            else if (c == 'o') {
                if (cnt[1] == 0) return -1;
                cnt[1]--;
                cnt[2]++;
            }
            else if (c == 'a') {
                if (cnt[2] == 0) return -1;
                cnt[2]--;
                cnt[3]++;
            }
            else if (c == 'k') {
                if (cnt[3] == 0) return -1;
                cnt[3]--;
                i--;
            }
            else {
                return -1;
            }
        }

        if (i != 0) return -1;

        for (int j = 0; j < 4; j++) {
            if (cnt[j] != 0) return -1;
        }

        return ans;
    }
};
