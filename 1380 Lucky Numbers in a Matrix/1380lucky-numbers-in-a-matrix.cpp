class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        vector<int> row_min(rows, INT_MAX);
        vector<int> col_max(cols, 0);

        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                int val = matrix[i][j];
                row_min[i] = min(row_min[i], val);
                col_max[j] = max(col_max[j], val);
            }
        }
        for(int i=0; i<rows; i++){
            for(int j=0; j<cols; j++){
                int val = matrix[i][j];
                if(val==row_min[i] && val==col_max[j]) return {val};
            }
        }
        return {};
    }
};