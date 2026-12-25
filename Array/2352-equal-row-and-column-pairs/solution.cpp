class Solution {
public:

    std::vector<std::vector<int>> transpose(const std::vector<std::vector<int>>& matrix) {
        // Check if the matrix is empty
        if (matrix.empty()) {
            return {};
        }

        int rows = matrix.size();
        int cols = matrix[0].size();

        // Create a new matrix with swapped dimensions (cols x rows)
        std::vector<std::vector<int>> transposed(cols, std::vector<int>(rows));

        // Iterate through the original matrix and fill the transposed one
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                transposed[j][i] = matrix[i][j];
            }
        }

        return transposed;
    }

    int equalPairs(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> g = transpose(grid);

        int res=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i] == g[j]){
                    res++;
                }
            }
        }
        return res;
    }
};
