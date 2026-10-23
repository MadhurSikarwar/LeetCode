class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int row = matrix.size();
        int col = matrix[0].size();
        vector<vector<int>> dp(row, vector<int>(col, 0));
        // filling first row with matrix values
        for (int i = 0; i < col; i++) {
            dp[0][i] = matrix[0][i];
        }
        // filling first col with matrix values
        for (int i = 0; i < row; i++) {
            dp[i][0] = matrix[i][0];
        }
        // starting to iterate from the first row and first col itself

        for (int i = 1; i < row; i++) {
            for (int j = 1; j < col; j++) {
                if (matrix[i][j] == 0)
                    dp[i][j] = 0;
                else {
                    dp[i][j] =
                        1 + min({dp[i - 1][j], dp[i - 1][j - 1], dp[i][j - 1]});
                }
            }
        }
        // summing up the entire dp array to get the final number of square
        // matrices
        int sum = 0;
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                sum += dp[i][j];
            }
        }
        return sum;
    }
};