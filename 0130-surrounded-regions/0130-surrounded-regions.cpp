class Solution {
public:
    void dfs(int row, int col, vector<vector<int>>& vis,
             vector<vector<char>>& board) {
                vis[row][col] = 1;
        vector<int> delRow = {0, -1, 0, 1};
        vector<int> delCol = {-1, 0, 1, 0};
        for (int i = 0; i < 4; i++) {
            int nrow = row + delRow[i];
            int ncol = col + delCol[i];
            if (nrow >= 0 && nrow < board.size() && ncol >= 0 &&
                ncol < board[0].size() && vis[nrow][ncol] == 0 && board[nrow][ncol] == 'O') {
                dfs(nrow, ncol, vis, board);
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        int row = board.size();
        int col = board[0].size();
        vector<vector<int>> vis(row, vector<int>(col, 0));
        // traversing first row and last row
        for (int i = 0; i < col; i++) {
            if (vis[0][i] == 0 && board[0][i] == 'O') {
                dfs(0, i, vis, board);
            }
            if (vis[row - 1][i] == 0 && board[row - 1][i] == 'O') {
                dfs(row - 1, i, vis, board);
            }
        }
        //traversing first col and last col
        for (int i = 0; i < row; i++) {
            if (vis[i][0] == 0 && board[i][0] == 'O') {
                dfs(i, 0, vis, board);
            }
            if (vis[i][col-1] == 0 && board[i][col-1] == 'O') {
                dfs(i, col-1, vis, board);
            }
        }
        for(int i = 0; i< row;i++){
            for(int j = 0;j<col;j++){
                if(vis[i][j] == 0 && board[i][j] == 'O')
                board[i][j] = 'X';
            }
        }
    }
};