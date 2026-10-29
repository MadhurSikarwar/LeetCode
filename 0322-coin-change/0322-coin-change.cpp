class Solution {
public:
    // ----- THE RECURSIVE MEMOIZATION METHOD -----
    // int function(int index, int target, vector<int>&
    // coins,vector<vector<int>>& dp) {
    //     if (index == 0) {
    //         if (target % coins[index] == 0)
    //             return target / coins[index];
    //         else
    //             return 1e9;
    //     }
    //     if(dp[index][target] != -1) return dp[index][target];
    //     int notTake = function(index - 1, target, coins,dp);
    //     int take = INT_MAX;
    //     if (coins[index] <= target) {
    //         take = 1 + function(index, target - coins[index], coins,dp);
    //     }
    //     return dp[index][target] = min(take, notTake);
    // }
    // int coinChange(vector<int>& coins, int amount) {
    //     int n = coins.size();
    //     vector<vector<int>> dp(n, vector<int>(amount+1, -1));
    //     int ans = function(n-1,amount,coins,dp);
    //     return ans >= 1e9 ? -1 : ans;
    // }

    // HERE IS THE TABULATION METHOD FOR THE SAME
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int>(amount + 1, 1e9));
        for (int amt = 0; amt <= amount; amt++) {
            if (amt % coins[0] == 0) {
                dp[0][amt] = amt / coins[0];
            } else {
                dp[0][amt] = 1e9;
            }
        }
        for (int i = 1; i < n; i++) {
            for (int amt = 0; amt <= amount; amt++) {
                int notTake = dp[i - 1][amt];
                int take = 1e9;
                if (coins[i] <= amt) {
                    take = 1 + dp[i][amt - coins[i]];
                }
                dp[i][amt] = min(take, notTake);
            }
        }
        return dp[n - 1][amount] >= 1e9 ? -1 : dp[n-1][amount];
    }
};