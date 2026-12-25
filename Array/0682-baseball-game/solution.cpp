class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for(string s:operations){
            if(s == "D"){
                int t = st.top();
                st.push(2*t);
            }
            else if(s == "C") st.pop();
            else if(s == "+"){
                int t = st.top();
                st.pop();
                int t2 = st.top();
                st.push(t);
                st.push(t+t2);
            }
            else{
                int t = stoi(s);
                st.push(t);
            }
        }
        int res = 0;
        while(!st.empty()){
            res += st.top();
            st.pop();
        }
        return res;
    }
};
