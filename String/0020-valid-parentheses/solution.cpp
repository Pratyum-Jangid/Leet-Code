class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        // int n = 
        for(char c:s) {
            if(c == '(') st.push(')');
            else if(c == '[') st.push(']');
            else if(c == '{') st.push('}');

            else {
                if (st.empty() || c != st.top()) {
                    return false;
                }
                st.pop();
            }

            // else return false;
        }
        return st.empty();
    }
};
