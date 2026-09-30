class Solution {
public:
    int solve(int i, int j1, int j2, vector<vector<int>>& grid,
              vector<vector<vector<int>>>& dp) {
        int row = grid.size();
        int col = grid[0].size();
        //if indices are out of bounds here
        if (j1 < 0 || j1 >= col || j2 < 0 || j2 >= col)
            return -1e9;
        // reaching last row
        if (i == row - 1) {
            if (j1 == j2)
                return grid[i][j1];

            return grid[i][j1] + grid[i][j2];
        }
        // if alr calculated
        if (dp[i][j1][j2] != -1)
            return dp[i][j1][j2];

        int cherries;
        if (j1 == j2)
            cherries = grid[i][j1];
        else
            cherries = grid[i][j1] + grid[i][j2];
        int best = -1e9;
        // 9 possible combinations of moves
        for (int d1 = -1; d1 <= 1; d1++) {
            for (int d2 = -1; d2 <= 1; d2++) {
                best = max(best, solve(i + 1, j1 + d1, j2 + d2, grid, dp));
            }
        }
        return dp[i][j1][j2] = cherries + best;
    }

    int cherryPickup(vector<vector<int>>& grid) {

        int row = grid.size();
        int col = grid[0].size();
        vector<vector<vector<int>>> dp(
            row, vector<vector<int>>(col, vector<int>(col, -1)));
        return solve(0, 0, col - 1, grid, dp);
    }
};
