class Solution {
public:
    // int solve(int index,int canBuy,int cap, int n, vector<int>& prices,vector<vector<vector<int>>> &dp){
    //     if(index == n) return 0;
    //     if(cap == 0) return 0;
    //     if(dp[index][canBuy][cap] != -1) return dp[index][canBuy][cap];

    //     if(canBuy){
    //         int take = -prices[index] + solve(index+1,0,cap,n,prices,dp);
    //         int notTake = solve(index+1,1,cap,n,prices,dp);
    //         return dp[index][canBuy][cap] = max(take, notTake);
    //     }
    //     else{
    //         int take = prices[index] + solve(index+1,1,cap-1,n,prices,dp);
    //         int notTake = solve(index+1,0,cap,n,prices,dp);
    //         return dp[index][canBuy][cap] = max(take,notTake);
    //     }
    // }

    // TRYING OUT TO TABULATE AND SPACE OPTIMIZE THIS 
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        // vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(2,vector<int>(3,0)));
        //dp[index][buy][cap]

        //now space optimization with two arrays
        vector<vector<int>> next(2,vector<int>(3,0));
        vector<vector<int>> curr(2,vector<int>(3,0));
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<2;j++){
                for(int k=1 ;k<3;k++){
                    if(j == 1){
                        int take = -prices[i] + next[0][k];
                        int notTake = next[1][k];
                        curr[j][k] = max(take,notTake);
                    }
                    else{
                        int take = prices[i] + next[1][k-1];
                        int notTake = next[0][k];
                        curr[j][k] = max(take,notTake);
                    }
                }
            }
            swap(next,curr);
        }
        return next[1][2];
    }
};