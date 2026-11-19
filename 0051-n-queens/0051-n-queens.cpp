class Solution {
public:
    bool isSafe(int row, int col, vector<string>& board, int n){
        int rowcopy=row;
        int colcopy=col;
        while(row<n){
            if(board[row][col]=='Q') return false;
            row++;
        }
        row=rowcopy;
        while(row>=0){
            if(board[row][col]=='Q') return false;
            row--;
        }
        row=rowcopy;
        while(col<n){
            if(board[row][col]=='Q') return false;
            col++;
        }
        col=colcopy;
        while(col>=0){
            if(board[row][col]=='Q') return false;
            col--;
        }
        col=colcopy;
        while(row<n && col<n){
            if(board[row][col]=='Q') return false;
            row++;
            col++;
        }
        row=rowcopy, col=colcopy;
        while(row>=0 && col<n){
            if(board[row][col]=='Q') return false;
            row--;
            col++;
        }
        row=rowcopy, col=colcopy;
        while(row<n && col>=0){
            if(board[row][col]=='Q') return false;
            row++;
            col--;
        }
        row=rowcopy, col=colcopy;
        while(row>=0 && col>=0){
            if(board[row][col]=='Q') return false;
            row--;
            col--;
        }
        return true;
    }

        void traverse(int col, vector<string>&board, vector<vector<string>> &ans,int n) {
            if(col==n) {
                ans.push_back(board);
                return;
            }
            for(int row=0;row<n;row++){
                if(isSafe(row, col, board, n)){
                    board[row][col]='Q';
                    traverse(col+1, board, ans, n);
                    board[row][col]='.';
                }
            }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n);
        string s(n, '.');
        for(int i=0;i<n;i++){
            board[i]=s;
        }

        traverse(0, board, ans, n);
        return ans;
    }
};