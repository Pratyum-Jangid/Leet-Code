class Solution {
public:
    bool isSafe(int row, int col, vector<vector<char>> &board, int n) {
        for (int j = 0; j < col; j++) {
            if (board[row][j] == 'Q') return false;
        }

        for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q') return false;
        }

        for (int i = row, j = col; i < n && j >= 0; i++, j--) {
            if (board[i][j] == 'Q') return false;
        }

        return true;
    }

    void solve(int col, vector<vector<char>> &board,vector<vector<string>> &ans, int n,int &r) {
        if (col == n) {
            r++;
            return;
        }

        for (int row = 0; row < n; row++) {
            if (isSafe(row, col, board, n)) {
                board[row][col] = 'Q';
                solve(col + 1, board, ans, n,r); 
                board[row][col] = '.';        
            }
        }
    }

    int totalNQueens(int n) {
        vector<vector<string>> ans;
        int result=0;
        vector<vector<char>> q(n,vector<char>(n,'.'));
        solve(0,q,ans,n,result);
        return result;
    }
};
