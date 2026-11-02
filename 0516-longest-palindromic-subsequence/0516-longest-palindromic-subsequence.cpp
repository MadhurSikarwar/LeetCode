class Solution {
public:
    // Memoization method
    // int solve(int i, int j, string& s, string& rev, vector<vector<int>>& dp) {
    //     int n = s.size();
    //     if (i == 0 || j == 0) {
    //         return 0;
    //     }
    //     if (dp[i][j] != -1)
    //         return dp[i][j];
    //     if (s[i - 1] == rev[j - 1]) {
    //         return dp[i][j] = 1 + solve(i - 1, j - 1, s, rev, dp);
    //     }
    //     return dp[i][j] = max(solve(i - 1, j, s, rev, dp),
    //                           solve(i, j - 1, s, rev, dp));
    // }
    // tabulating it here
    int longestPalindromeSubseq(string s) {
        string rev = s;
        reverse(rev.begin(), rev.end());
        // goal is now to find the LCS in s and rev solve function uske liye
        // banaya hai
        int n = s.size();
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if(s[i-1] == rev[j-1]) dp[i][j] = 1 + dp[i-1][j-1];
                else 
                dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
            }
        }
        return dp[n][n];
    }
};