class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        int r = 0;
        string result = "";

        while (true) {
            if (r >= strs[0].length()) break;

            for (int i = 1; i < n; i++) {
                if (r >= strs[i].length() || strs[i][r] != strs[0][r])
                    return result;
            }

            result += strs[0][r];
            r++;
        }

        return result;
    }
};
