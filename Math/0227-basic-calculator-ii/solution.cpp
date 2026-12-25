class Solution {
public:
    int calculate(string s) {
        stack<int> nums;
        char op = '+';
        int num = 0;

        for (int i = 0; i < s.length(); i++){
            if (isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
            }

            if ((!isdigit(s[i]) && s[i] != ' ') || i == s.length() - 1) {
                if (op == '+') {
                    nums.push(num);
                }
                else if (op == '-') {
                    nums.push(-num);
                }
                else if (op == '*') {
                    int t = nums.top();
                    nums.pop();
                    nums.push(t * num);
                }
                else if (op == '/') {
                    int t = nums.top();
                    nums.pop();
                    nums.push(t / num);
                }
                op = s[i];
                num = 0;
            }
        }
        int result = 0;
        while (!nums.empty()) {
            result += nums.top();
            nums.pop();
        }
        return result;
    }
};
