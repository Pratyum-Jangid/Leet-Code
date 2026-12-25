class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length(),start = -1,mx = 0;
        if(n == 0) return "";
        vector<vector<bool>> dp(n,vector<bool>(n,false));
        for(int i=0;i<n;i++){
            dp[i][i] = true;
            start = i;
            mx = 1;
        }
        for(int i=0;i<n-1;i++){
            if(s[i] == s[i+1]){
                dp[i][i+1] = true;
                start = i;
                mx = 2;
            }
        }
        for (int len = 3; len <= n; len++) {
            for (int i = 0; i <= n - len; i++) {
                int j = i + len - 1;

                if (s[i] == s[j] && dp[i + 1][j - 1]) {
                    dp[i][j] = true;

                    if (len > mx) {
                        start = i;
                        mx = len;
                    }
                }
            }
        }
        string result = "";
        for(int i=0;i<mx;i++){
            result += s[start+i];
        }
        return result;
    }
};
