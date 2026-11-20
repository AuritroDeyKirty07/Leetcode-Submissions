class Solution {
public:

    bool willLive(vector<vector<int>>& board, int row, int col) {
        int cnt = 0;
        if(row != 0 && board[row-1][col] == 1) cnt++;
        if(row != board.size()-1 && board[row+1][col] == 1) cnt++;
        if(col != 0 && board[row][col-1] == 1) cnt++;
        if(col != board[0].size()-1 && board[row][col+1] == 1) cnt++;
        if(row != 0 && col != 0 && board[row-1][col-1] == 1) cnt++;
        if(row != board.size()-1 && col != board[0].size()-1 && board[row+1][col+1] == 1) cnt++;
        if(row != 0 && col != board[0].size()-1 && board[row-1][col+1] == 1) cnt++;
        if(row != board.size()-1 && col != 0 && board[row+1][col-1] == 1) cnt++;
        if(cnt == 3) return true;
        return false;
    }


    bool willDie(vector<vector<int>>& board, int row, int col) {
        int cnt = 0;
        if(row != 0 && board[row-1][col] == 1) cnt++;
        if(row != board.size()-1 && board[row+1][col] == 1) cnt++;
        if(col != 0 && board[row][col-1] == 1) cnt++;
        if(col != board[0].size()-1 && board[row][col+1] == 1) cnt++;
        if(row != 0 && col != 0 && board[row-1][col-1] == 1) cnt++;
        if(row != board.size()-1 && col != board[0].size()-1 && board[row+1][col+1] == 1) cnt++;
        if(row != 0 && col != board[0].size()-1 && board[row-1][col+1] == 1) cnt++;
        if(row != board.size()-1 && col != 0 && board[row+1][col-1] == 1) cnt++;
        if(cnt < 2 || cnt > 3) return true;
        return false;
    }


    void gameOfLife(vector<vector<int>>& board) {
        vector<vector<int>> old = board;
        for(int i = 0; i < board.size(); i++) {
            for(int j = 0; j < board[0].size(); j++) {
                if(old[i][j] == 1) {
                    if(willDie(old, i, j)) {
                        board[i][j] = 0;
                    }
                }
                else {
                    if(willLive(old, i, j)) {
                        board[i][j] = 1;
                    }
                }
            }
        }
    }
};