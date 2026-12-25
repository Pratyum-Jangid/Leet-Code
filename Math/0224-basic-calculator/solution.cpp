class Solution {
public:
    long long f(string& s, int& i) {
        long long result = 0;
        long long sign = 1;

        while (i < s.length()) {
            if (isdigit(s[i])) {
                long long num = 0;
                while (i < s.length() && isdigit(s[i])) {
                    num = num * 10 + (s[i] - '0');
                    i++;
                }
                result += num * sign;
                // continue;
            }

            if (s[i] == '-') {
                sign = -1;
            }
            else if (s[i] == '+') {
                sign = 1;
            }
            else if (s[i] == '(') {
                i++;
                int num = f(s, i);
                result += num * sign;
            }
            else if (s[i] == ')') {
                return result;
            }
            i++;
        }
        return result;
    }

    int calculate(string s) {
        int i = 0;
        return f(s, i);
    }
};
