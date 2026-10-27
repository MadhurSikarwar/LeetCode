class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int row = mat.size();
        int col = mat[0].size();
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                int temp = mat[i][j];
                int up    = (i > 0) ? mat[i - 1][j] : -1;
                int down  = (i < row - 1) ? mat[i + 1][j] : -1;
                int left  = (j > 0) ? mat[i][j - 1] : -1;
                int right = (j < col - 1) ? mat[i][j + 1] : -1;
                if (temp > up &&
                    temp > down &&
                    temp > left &&
                    temp > right) {
                    return {i, j};
                }
            }
        }
        return {-1, -1};
    }
};