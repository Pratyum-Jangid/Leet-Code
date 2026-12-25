class Solution {
public:

    long long fact(int x){
        if(x == 0 || x == 1) return 1;
        else return x*fact(x-1);
    }

    vector<vector<int>> generate(int numRows){
        vector<vector<int>> result;
        for(int i=0;i<numRows;i++){
            vector<int> r(i+1,1);
            for(int j=1;j<i;j++){
                r[j] = result[i-1][j-1]+result[i-1][j];
            }
            result.push_back(r);
        }
        return result;
    }
};
