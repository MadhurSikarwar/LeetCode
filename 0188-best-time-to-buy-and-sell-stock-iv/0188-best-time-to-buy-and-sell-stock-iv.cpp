class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        // vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(2,vector<int>(3,0)));
        //dp[index][buy][cap]

        //now space optimization with two arrays
        vector<vector<int>> next(2,vector<int>(k+1,0));
        vector<vector<int>> curr(2,vector<int>(k+1,0));
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<2;j++){
                for(int kay=1 ;kay<k+1;kay++){
                    if(j == 1){
                        int take = -prices[i] + next[0][kay];
                        int notTake = next[1][kay];
                        curr[j][kay] = max(take,notTake);
                    }
                    else{
                        int take = prices[i] + next[1][kay-1];
                        int notTake = next[0][kay];
                        curr[j][kay] = max(take,notTake);
                    }
                }
            }
            swap(next,curr);
        }
        return next[1][k];
    }
};