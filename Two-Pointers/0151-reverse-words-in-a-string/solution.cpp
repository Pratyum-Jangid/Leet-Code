class Solution {
public:
    string reverseWords(string s) {
        vector<string> t;
        string temp;

        for(char c : s){
            if(c == ' '){
                if(!temp.empty()){
                    t.push_back(temp);
                    temp = "";
                }
            }
            else{
                temp += c;
            }
        }

        if(!temp.empty())
            t.push_back(temp);

        string result;

        for(int i = t.size() - 1; i >= 0; i--){
            result += t[i];
            if(i != 0) result += " ";
        }

        return result;
    }
};
