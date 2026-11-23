class Solution {
public:
    // int solve(int index, int buy, int n, vector<int>& prices,
    // vector<vector<int>> &dp) {
    //     if (index == n)
    //         return 0;
    //     if(dp[index][buy] != -1) return dp[index][buy];
    //     int profit = 0;
    //     if (buy) { // if buying bit is 1 (buying is basically putting of
    //     money so -ve addition of prices[index]) so two options in total
    //     buying + solve and only solve no buying
    //         profit = max(-prices[index] + solve(index + 1, 0, n, prices, dp),
    //                      solve(index + 1, 1, n, prices, dp));
    //     }
    //     else { //for selling (conditions)
    //         profit = max(prices[index] + solve(index + 1, 1, n, prices, dp),
    //                      solve(index + 1, 0, n, prices, dp));
    //     }

    //     return dp[index][buy] = profit;
    // }

    // int maxProfit(vector<int>& prices) {
    //     int len = prices.size();
    //     vector<vector<int>> dp(len, vector<int>(2,-1));
    //     // keeping 1 as initial buy state kyunki pehla stock to kharid na hai
    //     usko bech ke kuch nhi hoyega
    //     //jab kuch hold hi nhi karengi to bechenge kya
    //     return solve(0, 1, len, prices, dp);
    // }

    // Tabulation method here

    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        // Base case dp[n][0] = dp[n][1] = 0
        vector<vector<int>> dp(n + 1, vector<int>(2, 0));
        for (int i = n - 1; i >= 0; i--) {
            for (int j = 0; j <= 1; j++) {
                int profit = 0;
                if (j == 1) {
                    profit = max(-prices[i] + dp[i + 1][0], dp[i + 1][1]);
                } 
                else {
                    profit = max(prices[i] + dp[i + 1][1], dp[i + 1][0]);
                }
                dp[i][j] = profit;
            }
        }
        return dp[0][1];
    }
};