class Solution {
public:
    void dfs(int row, int col, vector<vector<int>>& grid,
             vector<vector<int>>& visited) {
        visited[row][col] = 1;
        vector<int> delRow = {0, -1, 0, 1};
        vector<int> delCol = {-1, 0, 1, 0};
        for (int i = 0; i < 4; i++) {
            int nrow = row + delRow[i];
            int ncol = col + delCol[i];
            if (nrow >= 0 && nrow < grid.size() &&
                ncol >= 0 && ncol < grid[0].size() &&
                visited[nrow][ncol] == 0 &&
                grid[nrow][ncol] == 1) {
                dfs(nrow, ncol, grid, visited);
            }
        }
    }

    int numEnclaves(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<int>> visited(row, vector<int>(col, 0));
        // Traversing the first and last row
        for (int i = 0; i < col; i++) {
            if (visited[0][i] == 0 && grid[0][i] == 1)
                dfs(0, i, grid, visited);

            if (visited[row - 1][i] == 0 && grid[row - 1][i] == 1)
                dfs(row - 1, i, grid, visited);
        }
        // Traversing the first and last column
        for (int i = 0; i < row; i++) {
            if (visited[i][0] == 0 && grid[i][0] == 1)
                dfs(i, 0, grid, visited);

            if (visited[i][col - 1] == 0 && grid[i][col - 1] == 1)
                dfs(i, col - 1, grid, visited);
        }
        int count = 0;
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(visited[i][j] == 0 && grid[i][j] == 1) count++;
            }
        }
        return count;
    }
};
