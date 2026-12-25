class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(char c:s){
            if(c == 'a') st.push(c);
            else if(c == 'b'  && !st.empty()&& st.top() == 'a'){
                st.pop();
                st.push('d');
            }
            else if(c == 'b') st.push(c);
            else if(c == 'c' && !st.empty() && st.top() == 'd') st.pop();
            else st.push(c);
        }
        if(st.empty()) return true;
        else return false;
    }
};
