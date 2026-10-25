class Solution {
public:
    int row, col;
    bool dfs(int r, int c, vector<vector<int>>& grid, vector<vector<int>>& vis,
             vector<int>& dr, vector<int> dc) {
        vis[r][c] = 1;
        bool isClosed = true;
        if (r == 0 || c == 0 || r == row - 1 || c == col - 1)
            isClosed = false;
        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < row && nc >= 0 && nc < col &&
                grid[nr][nc] == 0 && vis[nr][nc] == 0) {
                if (dfs(nr, nc, grid, vis, dr, dc) == 0)
                    isClosed = false;
            }
        }
        return isClosed;
    }
    int closedIsland(vector<vector<int>>& grid) {
        row = grid.size();
        col = grid[0].size();
        vector<int> dr = {0, 0, -1, 1};
        vector<int> dc = {1, -1, 0, 0};
        vector<vector<int>> vis(row, vector<int>(col, 0));
        int count = 0;
        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                if (grid[i][j] == 0 && vis[i][j] == 0) {
                    if (dfs(i, j, grid, vis, dr, dc))
                        count++;
                }
            }
        }
        return count;
    }
};