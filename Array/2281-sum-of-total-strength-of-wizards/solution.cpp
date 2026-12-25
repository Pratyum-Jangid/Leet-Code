#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int totalStrength(vector<int>& strength) {
        using ll = long long;
        const ll MOD = 1e9 + 7;

        int n = strength.size();

        // left[i] = previous strictly smaller element
        // right[i] = next smaller or equal element
        vector<int> left(n, -1), right(n, n);
        stack<int> st;

        // Find previous strictly smaller
        for (int i = 0; i < n; i++) {
            while (!st.empty() && strength[st.top()] >= strength[i])
                st.pop();

            if (!st.empty())
                left[i] = st.top();

            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Find next smaller or equal
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && strength[st.top()] > strength[i])
                st.pop();

            if (!st.empty())
                right[i] = st.top();

            st.push(i);
        }

        // prefix sum
        // pre[i] = strength[0] + ... + strength[i-1]
        vector<ll> pre(n + 1, 0);

        for (int i = 0; i < n; i++) {
            pre[i + 1] = (pre[i] + strength[i]) % MOD;
        }

        // prefix sum of prefix sums
        // ppre[i] = pre[0] + pre[1] + ... + pre[i-1]
        vector<ll> ppre(n + 2, 0);

        for (int i = 0; i <= n; i++) {
            ppre[i + 1] = (ppre[i] + pre[i]) % MOD;
        }

        ll ans = 0;

        for (int i = 0; i < n; i++) {
            int L = left[i];
            int R = right[i];

            ll leftCount = i - L;
            ll rightCount = R - i;

            ll rightSum = (ppre[R + 1] - ppre[i + 1] + MOD) % MOD;

            ll leftSum = (ppre[i + 1] - ppre[L + 1] + MOD) % MOD;

            ll total = (
                leftCount * rightSum % MOD
                - rightCount * leftSum % MOD
                + MOD
            ) % MOD;

            ans = (ans + strength[i] * total) % MOD;
        }

        return ans;
    }
};
