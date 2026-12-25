class Solution {
public:
    vector<string> ans;

    void solve(string &num, int target, int index,
               long long curr, long long prev, string expr) {

        if (index == num.size()) {
            if (curr == target)
                ans.push_back(expr);
            return;
        }

        long long val = 0;

        for (int i = index; i < num.size(); i++) {

            // Skip numbers with leading zeros
            if (i > index && num[index] == '0')
                break;

            val = val * 10 + (num[i] - '0');
            string part = num.substr(index, i - index + 1);

            if (index == 0) {
                solve(num, target, i + 1, val, val, part);
            }
            else {
                solve(num, target, i + 1,
                      curr + val,
                      val,
                      expr + "+" + part);

                solve(num, target, i + 1,
                      curr - val,
                      -val,
                      expr + "-" + part);

                solve(num, target, i + 1,
                      curr - prev + prev * val,
                      prev * val,
                      expr + "*" + part);
            }
        }
    }

    vector<string> addOperators(string num, int target) {
        solve(num, target, 0, 0, 0, "");
        return ans;
    }
};
