class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool row[9][9] = {false};
        bool col[9][9] = {false};
        bool box[9][9] = {false};

        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                if(board[i][j]!='.'){
                    int val = board[i][j] - '1';
                    int box_ind = (i/3)*3 + (j/3);
                    if(row[i][val] || col[j][val] || box[box_ind][val]) return false;
                    row[i][val] = col[j][val] = box[box_ind][val] = true;
                }
            }
        }
        return true;
    }
};