class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26,-1);
        long long ans=0;
        long long n = s.length();
        for(long long i=0;i<n;i++){
            if(last[s[i]-'a'] == -1){
                ans += (i+1)*(n-i);
            }
            else{
                ans += (i-last[s[i]-'a'])*(n-i);
            }
            last[s[i]-'a'] = i;
        }
        return ans;
    }
};
