class Solution {
public:
bool isSafe(vector<string>&board, int row, int col, int n){
    //check the upper column
    for(int i=0; i<row; i++){
        if(board[i][col] == 'Q')
        return false;
    }
    //check uper left diagonal
    int i = row - 1;
    int j = col - 1;
    while(i>=0 && j>=0){
        if(board[i][j]=='Q')
        return false;
        i--;
        j--;
    }
    //check upper right diagonal
    i = row - 1;
    j = col + 1;
    while(i>=0 && j<n){
        if(board[i][j] == 'Q')
        return false;
        i--;
        j++;
    }
    return true;
}
void solve(vector<string>&board, int row, int n, vector<vector<string>>&ans){
    //all queens placed
    if(row == n){
        ans.push_back(board);
        return;
    }
    //try every column
    for(int col=0; col<n; col++){
        if(isSafe(board, row, col, n)){
            //place queen
            board[row][col]='Q';
            //move to next row
            solve(board, row+1, n, ans);
            //backtracking
            board[row][col] = '.';
        }
    }
}
    vector<vector<string>> solveNQueens(int n) {
       vector<vector<string>>ans;
       vector<string>board(n, string(n,'.'));
       solve(board, 0, n, ans);
       return ans; 
    }
};