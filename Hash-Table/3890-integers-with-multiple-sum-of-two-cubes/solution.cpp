class Solution {
public:
    vector<int> findGoodIntegers(int n) {
        int limit = cbrt(n);
        unordered_map<long long, int> freq;
        vector<int> res;

        for (int a = 0; a <= limit; a++) {
            for (int b = a; b <= limit; b++) {
                long long sum = 1LL * a * a * a + 1LL * b * b * b;

                if (sum > n) continue;  // 🔥 critical fix

                if (freq[sum] == 1) {
                    res.push_back(sum);
                }
                freq[sum]++;
            }
        }

        sort(res.begin(), res.end());
        return res;
    }
};
