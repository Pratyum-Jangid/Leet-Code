class Solution {
public:
    string largestGoodInteger(string num) {
        int v = -1;
        for(int i=2;i<num.length();i++){
            if(num[i-2] == num[i-1] && num[i-1] == num[i]){
                int a = num[i]-48;
                // cout<<a<<"\n";
                v = std::max(v,a);
            }
        }
        if(v == -1) return "";
        string r[3];
        char c = v + '0';
        return string(3, c);
    }
};
