class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int n = blocks.size(), c=0;
        for(int i=0;i<k;i++){
            if(blocks[i] == 'W') c++;
        }
        int mn = c;
        for(int i=k;i<n;i++){
            if(blocks[i-k] == 'W') c--;
            if(blocks[i] == 'W') c++;
            mn = min(mn, c);
        }
        return mn;
    }
};
