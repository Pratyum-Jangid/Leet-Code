class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        int i = 0;

        while (i < s.length() && s[i] == '0') i++;

        int l = i;
        string res = "";

        while (i < s.length()) {

            int cnt = 0;
            int start = i;

            while (i < s.length() && cnt < k) {
                if (s[i] == '1') cnt++;
                i++;
            }

            if (cnt < k) break;

            while (s[start] == '0') start++;

            string temp = s.substr(start, i - start);

            if (res == "" ||
                temp.length() < res.length() ||
                (temp.length() == res.length() && temp < res)) {
                res = temp;
            }

            while (start < i && s[start] != '1') start++;
            i = start + 1;
        }

        return res;
    }
};
