class Solution {
public:
    string toHex(int num) {
        if (num == 0) return "0";
        unsigned int n = num;
        string st;
        while(n != 0){
            int r = n%16;
            if(r<=9) st += (r + '0');
            else{
                st += (r-10+'a');
            }
            n = n/16;
        }
        reverse(st.begin(), st.end());
        return st;
    }
};
