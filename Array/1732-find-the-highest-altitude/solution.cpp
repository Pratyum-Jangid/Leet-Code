class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size();
        int a[n+1];
        a[0] = 0;
        for(int i=0;i<n;i++){
            a[i+1] = a[i] + gain[i];
        }
        int m =0;
        for(int i =1;i<n+1;i++){
            m = max(m,a[i]);
        }
        return m;
    }
};
