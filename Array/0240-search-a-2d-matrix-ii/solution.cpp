class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size(), m = matrix[0].size();
        for(int i=0;i<n;i++){
            int a = 0, b = m-1;
            if(target<matrix[i][a] || target>matrix[i][b]) continue;
            while(a<=b){
                int mid = a+(b-a)/2;
                if(matrix[i][mid] == target) return true;
                if(matrix[i][mid] > target) b = mid-1;
                else a = mid+1;
            }
        }
        return false; 
    }
};
