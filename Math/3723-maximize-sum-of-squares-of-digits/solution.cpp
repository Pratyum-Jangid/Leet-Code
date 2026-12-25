class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        int mx = 9*num;
        if(mx<sum) return "";
        string s = "";
        while(sum){
            if(sum>=9){
                s += '9';
                sum -= 9;
            }
            else{
                s += '0'+sum;
                sum =0;
            }
        }
        int z = num-s.length();
        for(int i=0;i<z;i++) s+='0';
        return s;
    }
};
