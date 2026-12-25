class Solution {
public:
    string multiply(string num1, string num2) {
        int m = num1.size(), n = num2.size();
        vector<int> p(m + n, 0);
        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                int d1 = num1[i] - '0';
                int d2 = num2[j] - '0';

                int pro = (d1 * d2) + p[i + j + 1];
                p[i + j] += pro / 10;
                p[i + j + 1] = pro % 10;
            }
        }
        string ans = "";

        for (int d : p) {
            if (ans.empty() && d == 0)
                continue;
            ans += d + '0';
        }
        return ans.empty() ? "0" : ans;
    }
};
