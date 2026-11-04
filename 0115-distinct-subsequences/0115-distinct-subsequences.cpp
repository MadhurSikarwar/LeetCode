class Solution {
public: //  s      t
    // int function(int i, int j, string& s, string& t, vector<vector<int>>& dp) {
    //     if (j == 0)
    //         return 1;
    //     if (i == 0)
    //         return 0;
    //     if (dp[i][j] != -1)
    //         return dp[i][j];
    //     if (s[i - 1] == t[j - 1])
    //         return dp[i][j] = (function(i - 1, j - 1, s, t, dp) +
    //                            function(i - 1, j, s, t, dp));
    //     else
    //         return dp[i][j] = function(i - 1, j, s, t, dp);
    // }
    // // s string se kitni t string banegi
    // int numDistinct(string s, string t) {
    //     int sLen = s.size();
    //     int tLen = t.size();
    //     vector<vector<int>> dp(sLen + 1, vector<int>(tLen + 1, -1));
    //     return function(sLen, tLen, s, t, dp);
    // }

    // Implementing the tabulation method in a seperate function now
    int numDistinct(string s, string t) {
        int sLen = s.size(); // --> comparing with i
        int tLen = t.size(); // --> comparing with j 
        vector<vector<long long>> dp(sLen + 1, vector<long long>(tLen + 1, 0));
        // filling it with the base cases here
        for(int index = 0;index <= sLen;index++){
            dp[index][0] = 1;
        }
        for (int i = 1; i <= sLen; i++) {
            for (int j = 1; j <= tLen; j++) {
                if (s[i - 1] == t[j - 1]) {
                    //getting overflow error here solving using this 
                    dp[i][j] = min((long long)INT_MAX,
                               dp[i - 1][j] + dp[i - 1][j - 1]);
                }
                else dp[i][j] = dp[i-1][j];
            }
        }
        return dp[sLen][tLen];
    }
};