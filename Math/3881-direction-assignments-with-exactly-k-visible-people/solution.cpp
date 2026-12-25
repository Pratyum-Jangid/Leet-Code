class Solution {
public:
    static const int MOD = 1e9 + 7;
    static const int MAXN = 100005;

    long long fact[MAXN], invFact[MAXN];

    long long power(long long a, long long b) {
        long long res = 1;
        while (b) {
            if (b & 1) res = res * a % MOD;
            a = a * a % MOD;
            b >>= 1;
        }
        return res;
    }

    void precompute() {
        fact[0] = 1;
        for (int i = 1; i < MAXN; i++) {
            fact[i] = fact[i-1] * i % MOD;
        }

        invFact[MAXN-1] = power(fact[MAXN-1], MOD-2);
        for (int i = MAXN-2; i >= 0; i--) {
            invFact[i] = invFact[i+1] * (i+1) % MOD;
        }
    }

    long long nCr(int n, int r) {
        if (r < 0 || r > n) return 0;
        return fact[n] * invFact[r] % MOD * invFact[n-r] % MOD;
    }

    int countVisiblePeople(int n, int pos, int k) {
        precompute();

        int lf = pos;
        int rg = n - pos - 1;

        long long ans = 0;

        for (int x = 0; x <= k; x++) {
            int y = k - x;
            if (x <= lf && y <= rg) {
                ans = (ans + nCr(lf, x) * nCr(rg, y)) % MOD;
            }
        }

        return (ans * 2) % MOD; // pos can be L or R
    }
};
