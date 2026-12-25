class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> hm(26);
        for(char c:s){
            hm[c-'a']++;
        }
        sort(hm.begin(), hm.end());
        int count = 0;
        for(int i:hm) if(i != 0) count++;
        if(count<=k) return 0;
        int i=0, ans=0;
        while(count>k){
            if(hm[i] != 0){
                ans += hm[i];
                count--;
            }
            i++;
        }
        return ans;
    }
};
