class Solution {
public:
    long long countCommas(long long n) {
        long long ans = 0;

        for (long long start = 1000; start <= n; start *= 1000) {
            long long end = min(n, start * 1000 - 1);
            ans += end - start + 1;
        }
        
        ans = 0;

        for (long long p = 1000; p <= n; ) {
            ans += n - p + 1;

            if (p > n / 1000)
                break;
            p *= 1000;
        }

        return ans;
    }
};
