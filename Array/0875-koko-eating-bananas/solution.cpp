class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        if(n > h) return -1;
        int mx = 0;
        for(int i=0;i<n;i++){
            mx = max(mx,piles[i]);
        }
        int l = 1, r = mx, mid;
        int result;
        while(l<=r){
            mid = l+(r-l)/2;
            long long t=0;
            for(int i=0;i<n;i++){
                t += (piles[i] + mid - 1) / mid;
            }
            if(t<=h){
                result = mid;
                r = mid-1;
            }
            else l = mid+1;
        }
        return result;
    }
};
