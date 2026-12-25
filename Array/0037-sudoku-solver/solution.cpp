class Solution {
public:
    bool solve(vector<vector<char>>& board, int a, int b, char k) {
        for (int i = 0; i < 9; i++)
            if (board[i][b] == k) return false;

        for (int i = 0; i < 9; i++)
            if (board[a][i] == k) return false;

        int boxRowStart = 3 * (a / 3);
        int boxColStart = 3 * (b / 3);

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (board[boxRowStart + i][boxColStart + j] == k)
                    return false;
            }
        }
        return true;
    }

    bool solveSudokuHelper(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') {
                    for (char k = '1'; k <= '9'; k++) {
                        if (solve(board, i, j, k)) {
                            board[i][j] = k;
                            if (solveSudokuHelper(board))
                                return true;
                            board[i][j] = '.';
                        }
                    }
                    return false;
                }
            }
        }
        return true;
    }

    void solveSudoku(vector<vector<char>>& board) {
        solveSudokuHelper(board);
    }
};
