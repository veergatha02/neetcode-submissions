class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<map<int, int>> rows(9), columns(9);
        vector<vector<map<int, int>>> squares(3, vector<map<int, int>>(3));
        for(int i=0; i<9; i++){        
            for(int j=0; j<9; j++){
                if(board[i][j]!='.'){
                    if(rows[i][board[i][j]-'0']) return false;
                    rows[i][board[i][j]-'0']++;
                    if(columns[j][board[i][j]-'0']) return false;
                    columns[j][board[i][j]-'0']++;
                    if(squares[(i)/3][(j)/3][board[i][j]-'0']) return false;
                    squares[(i)/3][(j)/3][board[i][j]-'0']++;
                }
            }
        }
        return true;



    }
};
