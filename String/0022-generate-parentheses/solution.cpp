class Solution {
public:
    void gen(int i,int j,int n,string s,vector<string>& result){
        if(s.length() == 2*n){
            result.push_back(s);
            return;
        }
        if(i<n){
            // i++;
            gen(i+1,j,n,s+'(',result);
        }
        if(j<i){
            // j++;
            gen(i,j+1,n,s+')',result);
        }
        // return result;
    }

    vector<string> generateParenthesis(int n) {
        vector<string> result;
        string s = "";
        gen(0,0,n,s,result);
        return result;
    }
};
