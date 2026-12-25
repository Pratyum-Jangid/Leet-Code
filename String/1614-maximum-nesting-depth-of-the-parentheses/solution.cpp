class Solution {
public:
    int maxDepth(string s) {
        int t=0,result=0;
        for(char c:s){
            if(c == '(') t++;
            if(c == ')') t--;
            result = max(result,t);
        }
        return result;
    }
};
