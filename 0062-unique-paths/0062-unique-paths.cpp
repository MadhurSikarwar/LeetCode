class Solution {
public:
    //can be done using both combinatorics formulas and dp as well but here I have implemeted it using dp so that I remember it for long how is it being done here using the dp strat here 
    //for the combinations solution the total number of ways are m+n-2Cm-1 or m+n-2Cn-1 both will give me the same result as nCr = nCn-r
    //below here is the tabulation approach right here and it can be converted to the recursion memoization approach easily, just to check with the base cases as of here now and initialize the dp state to -1 instead of 0 here 
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n, 0));
        dp[0][0] = 1;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (i == 0 && j == 0)
                    continue;
                int up = 0;
                int left = 0;
                if (i > 0)
                    up = dp[i - 1][j];
                if (j > 0)
                    left = dp[i][j - 1];
                dp[i][j] = up + left;
            }
        }
        return dp[m - 1][n - 1];
    }
};