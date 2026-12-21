class Solution {
public:
bool isValid(vector<vector<char>>&board, int row, int col, char num){
    //check every row and cloumn
    for(int i=0; i<9; i++){
        if(board[row][i] == num)
        return false;
        if(board[i][col] == num)
        return false;
    }
    //check small 3x3 box
    int startRow = (row/3)*3;
    int startCol = (col/3)*3;
    for(int i=startRow; i<startRow+3; i++){
        for(int j=startCol; j<startCol+3; j++){
            if(board [i][j] == num)
            return false;
        }
    }
    return true;
}
bool solve(vector<vector<char>>&board){
    //traverse the entire board
    for(int i=0; i<9; i++){
        for(int j=0; j<9; j++){
            //find empty cell
            if(board[i][j] == '.'){
                //try the digits 1 se 9
                for(char num='1'; num<='9'; num++){
                    if(isValid(board,i,j,num)){
                        //place number
                        board[i][j] = num;
                        //recursive call
                        if(solve(board))
                        return true;
                        //back tracking
                        board[i][j] = '.';
                    }
                }
                //no number worked
                return false;
            }
        }
    }
    //all cell fieled
    return true;
}
    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }
};