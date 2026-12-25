class Solution {
public:
    int maxNumberOfBalloons(string text) {
        vector<int> r(5,0);
        for(char c:text){
            if(c == 'b') r[0]++;
            else if(c == 'a') r[1]++;
            else if(c == 'l') r[2]++;
            else if(c == 'o') r[3]++;
            else if(c == 'n') r[4]++;
        }
        r[2] = r[2]/2;
        r[3] = r[3]/2;
        int mn = INT_MAX;
        for(int i=0;i<5;i++){
            mn = min(mn,r[i]);
        }
        return mn;
    }
};
