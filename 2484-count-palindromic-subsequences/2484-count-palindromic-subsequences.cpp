class Solution {
public:
    int mod = 1e9 + 7;
    int solve(int index, int len, int a, int b, string& s,
              vector<vector<vector<vector<int>>>>& dp) {
        if (len == 5)
            return 1;
        if (index == s.size())
            return 0;

        if (dp[index][len][a][b] != -1)
            return dp[index][len][a][b];

        int curr = s[index] - '0';
        int notTake = solve(index + 1, len, a, b, s,dp);
        int take = 0;
        if (len == 0) {
            take = solve(index + 1, len + 1, curr, b, s,dp);
        } else if (len == 1) {
            take = solve(index + 1, len + 1, a, curr, s,dp);
        } else if (len == 2) {
            take = solve(index + 1, len + 1, a, b, s,dp);
        } else if (len == 3 &&
                   curr == b) { // 4th character should match the 2nd character
            take = solve(index + 1, len + 1, a, b, s,dp);
        } else if (len == 4 && curr == a) {
            take = solve(index + 1, len + 1, a, b, s,dp);
        }
        return dp[index][len][a][b] = (take + notTake) % mod;
    }
    int countPalindromes(string s) {
        // now applying dp
        int n = s.size();
        vector<vector<vector<vector<int>>>> dp(
            n, vector<vector<vector<int>>>(
                   6, vector<vector<int>>(11, vector<int>(11, -1))));
        return solve(0, 0, 10, 10, s, dp);
    }
};