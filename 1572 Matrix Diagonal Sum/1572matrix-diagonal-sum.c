int diagonalSum(int** mat, int matSize, int* colSize) {
    int n = matSize;
    int sum = 0;
    for(int i=0; i<matSize; i++){
        sum += mat[i][i];
        sum += mat[i][n-1-i];
    }

    return n&1 ? sum -= mat[n/2][n/2] : sum;
}