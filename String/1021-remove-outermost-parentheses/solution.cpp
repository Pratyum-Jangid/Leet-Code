class Solution {
public:
    string removeOuterParentheses(string s) {
        int n = s.length();
        vector<string> t;
        int i = 0;
        string temp;
        for(char c:s){
            if(c == '(') i++;
            if(c == ')') i--;
            temp += c;
            if(i == 0){
                t.push_back(temp);
                temp = "";
            }
        }
        string result;
        for(int i=0;i<t.size();i++){
            string q = t[i];
            for(int j=1;j<q.length()-1;j++) result += q[j];
        }
        return result;
    }
};
