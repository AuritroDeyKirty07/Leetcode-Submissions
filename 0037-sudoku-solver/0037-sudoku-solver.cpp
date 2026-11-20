class Solution {
public:
    bool isSafe(vector<vector<char>>& board, int k, int i, int j) {
        char check = '0' + k;
        int a = 0, b = j;
        while (a < board.size()) {
            if (a != i && check == board[a][b])
                return false;
            a++;
        }
        a = i, b = 0;
        while (b < board[0].size()) {
            if (b != j && check == board[a][b])
                return false;
            b++;
        }

        int startrow = (i / 3) * 3;
        int endrow = startrow + 2;
        int startcol = (j / 3) * 3;
        int endcol = startcol + 2;

        while (startrow <= endrow) {
            startcol = (j / 3) * 3;
            while (startcol <= endcol) {
                if ((startrow != i || startcol != j) &&
                    check == board[startrow][startcol])
                    return false;
                startcol++;
            }
            startrow++;
        }
        return true;
    }

    bool solve(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') {
                    for (int k = 1; k <= 9; k++) {
                        if (isSafe(board, k, i, j)) {
                            board[i][j] = '0' + k;
                            if (solve(board))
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
        solve(board);
    }
};