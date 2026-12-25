class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();
        int i=0, j=m*n-1;
        while(i<=j){
            int mid = i+(j-i)/2;
            int a = mid/m, b = mid%m;
            if(matrix[a][b] == target) return true;
            if(matrix[a][b] > target) j = mid-1;
            else i = mid+1;
        }
        return false;
    }
};
