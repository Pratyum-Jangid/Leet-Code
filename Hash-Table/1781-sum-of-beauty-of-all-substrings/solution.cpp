class Solution {
public:
    int beautySum(string s) {
        int n = s.length(),result=0;
        for(int i=0;i<n;i++){
            vector<int> hm(26,0);
            for(int j=i;j<n;j++){
                hm[s[j]-'a']++;

                int mx=0,mn=INT_MAX;
                for(int k=0;k<26;k++){
                    if(hm[k]>0){
                        mx = max(mx,hm[k]);
                        mn = min(mn,hm[k]);
                    }
                }
                result += (mx-mn);
            }
        }
        return result;
    }
};
