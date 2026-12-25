class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int m = grid.size(),n = grid[0].size();
        vector<vector<int>> result(m,vector<int>(n));
        while(k--){
            result[0][0] = grid[m-1][n-1];
            for(int i=0;i<m-1;i++){
                result[i+1][0] = grid[i][n-1];
            }
            for(int i=0;i<m;i++){
                for(int j=1;j<n;j++){
                    result[i][j] = grid[i][j-1];
                }
            }
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    grid[i][j] = result[i][j];
                }
            }
        }
        return grid;
    }
};
