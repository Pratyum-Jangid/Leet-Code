class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string s) {
        int r = 0,n=0;
        int m = s.length();
        for(int i =0;i<m;i++){
            if(r+widths[s[i]-97]>100){
                r = widths[s[i]-97];
                n++;
            }
            else r = r+widths[s[i]-97];
        }
        vector<int> result(2);
        result[1] = r;
        if(result[1] == 0) result[0] = n;
        else result[0] = n + 1;
        return result;
    }
};
