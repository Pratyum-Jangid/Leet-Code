class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> st;

        for (char c : num) {
            while (k > 0 && !st.empty() && st.top() > c) {
                st.pop();
                k--;
            }
            st.push(c);
        }

        while (k > 0 && !st.empty()) {
            st.pop();
            k--;
        }

        if (st.empty()) return "0";

        string result = "";

        while (!st.empty()) {
            result += st.top();
            st.pop();
        }

        while (!result.empty() && result.back() == '0') {
            result.pop_back();
        }

        if (result.empty()) return "0";

        reverse(result.begin(), result.end());

        return result;
    }
};
