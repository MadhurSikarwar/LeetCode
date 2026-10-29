class Solution {
public:

    // -------- RECURSION PLUS MEMOIZATION METHOD ------------ 
    // long long function(long long index, long amount, vector<int>& coins,vector<vector<int>>& dp){
    //     if(index == 0){
    //         return(amount % coins[0] == 0);
    //     }
    //     if(dp[index][amount] != -1) return dp[index][amount];

    //     long long notTake = function(index-1,amount,coins,dp);
    //     long long take = 0;
    //     if(coins[index] <= amount){
    //         take = function(index,amount-coins[index],coins,dp);
    //     }
    //     return dp[index][amount] = take + notTake;
    // }
    // int change(int amount, vector<int>& coins) {
    //     int n = coins.size();
    //     vector<vector<int>> dp(n, vector<int>(amount+1,-1));
    //     return function(n-1,amount,coins,dp);
    // }

    // --------- TABULATION METHOD -------------

    int change(int amount, vector<int>& coins) {
        int n = coins.size();
                            //index           //amount
        vector<vector<int>> dp(n, vector<int>(amount+1,-1));
        // pehele base case define karna hai 
        for(int amt=0;amt<=amount;amt++){
            if(amt % coins[0] == 0){
                dp[0][amt] = 1;
            }
            else dp[0][amt] = 0;
        }

        //final tabulation 
        for(int i=1;i<n;i++){
            for(int amt=0;amt<=amount;amt++){
                long long notTake = dp[i-1][amt];
                long long take = 0;
                if(coins[i] <= amt){
                    take = dp[i][amt-coins[i]];
                }
                dp[i][amt] = take + notTake;
            }
        }
        return dp[n-1][amount];
        
    }
};