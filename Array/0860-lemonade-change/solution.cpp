class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        vector<int> hm(3);
        for(int i:bills){
            if(i == 5) hm[0]++;
            if(i == 10){
                hm[1]++;
                if(hm[0] == 0) return false;
                hm[0]--;
            }
            if(i == 20){
                hm[2]++;
                if(hm[1]>0 && hm[0]>0){
                    hm[0]--;
                    hm[1]--;
                }
                else if(hm[0]>2){
                    hm[0] = hm[0]-3;
                }
                else return false;
            }
        }
        return true;
    }
};
