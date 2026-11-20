class Solution {
public:

    bool isSafe(vector<vector<char>>& board, char check, int i, int j) {

        // Row check
        for(int col = 0; col < 9; col++) {
            if(col != j && board[i][col] == check)
                return false;
        }

        // Column check
        for(int row = 0; row < 9; row++) {
            if(row != i && board[row][j] == check)
                return false;
        }

        // 3x3 box check
        int startrow = (i / 3) * 3;
        int startcol = (j / 3) * 3;

        for(int row = startrow; row < startrow + 3; row++) {
            for(int col = startcol; col < startcol + 3; col++) {
                if((row != i || col != j) && board[row][col] == check)
                    return false;
            }
        }

        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {

        for(int i = 0; i < 9; i++) {
            for(int j = 0; j < 9; j++) {

                if(board[i][j] == '.')
                    continue;

                if(!isSafe(board, board[i][j], i, j))
                    return false;
            }
        }

        return true;
    }
};