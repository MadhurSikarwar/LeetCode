class Solution {
public:
    // int solve(int index, int canBuy, int fee, int n,vector<int> &prices,vector<vector<int>> &dp){
    //     if(index == n) return 0;

    //     if(dp[index][canBuy] != -1) return dp[index][canBuy];
    //     if(canBuy){
    //         int take = -prices[index] + solve(index+1,0,fee,n,prices,dp);
    //         int notTake = solve(index+1,1,fee,n,prices,dp);
    //         return dp[index][canBuy] = max(take, notTake);
    //     }
    //     else{
    //         int take = prices[index] - fee + solve(index+1,1,fee,n,prices,dp);
    //         int notTake = solve(index+1,0,fee,n,prices,dp);
    //         return dp[index][canBuy] = max(take,notTake);
    //     }
    // }
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        // vector<vector<int>> dp(n+1,vector<int>(2,0));
        //now trying to space optimizing it 
        vector<int> next(2,0);
        vector<int> curr(2,0);
        //now tabulating it here 
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<2;j++){
                if(j){
                    int take = -prices[i] + next[0];
                    int notTake = next[1];
                    curr[j] = max(take, notTake);
                }
                else{
                    int take = prices[i] - fee + next[1];
                    int notTake = next[0];
                    curr[j] = max(take,notTake);
                }
            }
            swap(curr,next);
        }
        return next[1];
    }   
};