class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));
        // dp[i][j] = minimum path sum starting from (i,j) to the last row
        // Last row is the base case
        for (int j = 0; j < n; j++) {
            dp[n - 1][j] = matrix[n - 1][j];
        }
        // Current row depends on the row below → bottom to top
        for (int i = n - 2; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                // Moving straight down is always possible
                int middle = dp[i + 1][j];
                // Left/right may not exist at the boundaries
                int left = INT_MAX;
                int right = INT_MAX;
                if (j > 0)
                    left = dp[i + 1][j - 1];
                if (j < n - 1)
                    right = dp[i + 1][j + 1];
                // Current value + minimum of the 3 possible moves
                dp[i][j] = matrix[i][j] + min({left, middle, right});
            }
        }
        // Path can start from any cell in the first row
        int ans = INT_MAX;
        for (auto x : dp[0])
            ans = min(ans, x);
        return ans;
    }
    
};