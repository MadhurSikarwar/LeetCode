class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0) return 0;
        vector<int> dp(amount+1,amount+1);
        dp[0] = 0;
        for(int amt = 1;amt <= amount; amt++){
            for(int c : coins){
                if(c <= amt){

                dp[amt] = min(dp[amt],dp[amt-c]+1);
                }
            }
        }
        return (dp[amount] > amount) ? -1 : dp[amount];
    }
};