class Solution {
public:
    int count(int mask) {
        int c = 0;

        while (mask > 0) {
            c += (mask & 1);
            mask >>= 1;
        }

        return c;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        unordered_map<int, vector<int>> hm;
        vector<int> pre(n,0);
        for(auto &e:edges){
            int u = e[0], v = e[1];
            pre[v] |= (1<<u);
        }
        int total = 1<<n;
        vector<long long> dp(total, LLONG_MIN);
        dp[0] = 0;
        for(int m=0;m<total;m++){
            if(dp[m] == LLONG_MIN) continue;

            int p = count(m)+1;

            for(int v=0;v<n;v++){
                if(m & (1<<v)) continue;   // already visited

                if((pre[v] & m) != pre[v]) continue; //pre requisited not visited

                int nm = m | (1 << v);
                long long profit = dp[m] + 1LL * score[v] * p;
                dp[nm] = max(dp[nm], profit);
            }
        }
        return dp[total-1];
    }
};
