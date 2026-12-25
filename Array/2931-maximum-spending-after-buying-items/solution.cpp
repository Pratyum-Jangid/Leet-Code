class Solution {
public:
    long long maxSpending(vector<vector<int>>& values) {
        int m = values.size(), n = values[0].size();
        vector<int> v(m*n);
        int k=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                v[k] = values[i][j];
                k++;
            }
        }
        sort(v.begin(), v.end());
        long long res=0;
        long long d=1;
        for(int i:v){
            res += i*d;
            d++;
        }
        return res;
    }
};
