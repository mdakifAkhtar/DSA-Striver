class Solution {
public:
    // T.C O(N!)
    vector<vector<string>>ans;
    bool isSafe(vector<string>&board,int row,int col,int n){
        // Check the same column
        for(int i=0; i<row; i++){
            if(board[i][col] == 'Q'){
                return false;
            }
        }

        // Check upper-left diagonal
        int i=row-1;
        int j=col-1;
        while(i >=0 && j >= 0){
            if(board[i][j] == 'Q'){
                return false;
            }
            i--;
            j--;
        }

        // Check upper-right diagonal
        i=row-1;
        j=col+1;
        while(i >=0 && j < n){
            if(board[i][j] == 'Q'){
                return false;
            }
            i--;
            j++;
        }
        return true;
    }

    void solve(vector<string>&board,int row,int n){
        if(row==n){
            ans.push_back(board);
            return;
        }

        for(int col =0; col < n; col++){
            if(isSafe(board,row,col,n)){
                // Place queen
                board[row][col]='Q';
                // Move to next row
                solve(board, row+1,n);
                //backtrack
                board[row][col]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string>board(n,string(n,'.')); // 2d plane
        solve(board,0,n);
        return ans;
    }
};