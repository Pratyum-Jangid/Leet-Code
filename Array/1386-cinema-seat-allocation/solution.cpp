class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        unordered_map<int,int> hm;
        for(auto &s:reservedSeats){
            int x = s[0];
            int y = s[1];

            if(y>=2 && y<=9){
                hm[x] |= (1<<y);
            }
        }

        int left = (1<<2) | (1<<3) | (1<<4) | (1<<5);
        int middle = (1<<4) | (1<<5) | (1<<6) | (1<<7);
        int right = (1<<6) | (1<<7) | (1<<8) | (1<<9);
        long long res = 2LL * (n-hm.size());

        for(auto& [x,y]:hm){
            if((left & y) == 0){
                y |= left;
                res++;
            }
            if((right & y) == 0){
                y |= right;
                res++;
            }
            if((middle & y) == 0){
                y |= middle;
                res++;
            }
        }
        return res;
    }
};
