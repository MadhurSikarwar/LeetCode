class Solution {
public:
    // first writing the memoization approach for the same here
    // for s  for p
    // int solve(int i, int j, string& s, string& p, vector<vector<int>>& dp) {
    //     if (i == 0 && j == 0)
    //         return true;
    //     if (j == 0 && i > 0)
    //         return false;

    //     if (i == 0 && j > 0) {
    //         for (int index = 0; index < j; index++) {
    //             if (p[index] != '*')
    //                 return false;
    //         }
    //         return true;
    //     }
    //     if (dp[i][j] != -1)
    //         return dp[i][j];
    //     if (s[i - 1] == p[j - 1] || p[j - 1] == '?')
    //         return dp[i][j] = solve(i - 1, j - 1, s, p, dp);

    //     if (p[j - 1] == '*') {
    //         return dp[i][j] =
    //                    solve(i - 1, j, s, p, dp) | solve(i, j - 1, s, p, dp);
    //     }
    //     return false;
    // }
    // bool isMatch(string s, string p) {
    //     // s contains normal string
    //     // p contains * and  ?
    //     if (s == p)
    //         return true;
    //     int lenS = s.size();
    //     int lenP = p.size();
    //     vector<vector<int>> dp(lenS + 1, vector<int>(lenP + 1, -1));
    //     return solve(lenS, lenP, s, p, dp);
    // }

    // tabulating it the function below here
    bool isMatch(string s, string p) {
        // s contains normal string
        // p contains * and  ?
        if (s == p)
            return true;
        int lenS = s.size();
        int lenP = p.size();
        vector<vector<bool>> dp(lenS + 1, vector<bool>(lenP + 1, 0));
        // filling all the base cases first here
        dp[0][0] = true;
        for (int i = 1; i <= lenS; i++) {
            dp[i][0] = false;
        }
        for (int j = 1; j <= lenP; j++) {
            if (p[j - 1] == '*')
                dp[0][j] = dp[0][j - 1];
            else
                dp[0][j] = false;
        }

        // now tabulating it entirely here
        for (int i = 1; i <= lenS; i++) {
            for (int j = 1; j <= lenP; j++) {
                if (s[i - 1] == p[j - 1] || p[j - 1] == '?') {
                    dp[i][j] = dp[i - 1][j - 1];
                }
                if (p[j - 1] == '*') {
                    dp[i][j] = dp[i - 1][j] | dp[i][j - 1];
                }
            }
        }
        return dp[lenS][lenP];
    }
};