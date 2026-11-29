class Solution {
public:
    // int solve(int index,int canBuy,int n, vector<int>& prices){
    //     if(index >= n) return 0;

    //     if(canBuy){
    //         int take = -prices[index] + solve(index+1,0,n,prices);
    //         int notTake = solve(index+1,1,n,prices);
    //         return max(take, notTake);
    //     }
    //     else{
    //         int take = prices[index] + solve(index+2,1,n,prices);
    //         int notTake = solve(index+1,0,n,prices);
    //         return max(take,notTake);
    //     }
    // }
    int maxProfit(vector<int>& prices) {
        //3 state pe depend karega index index+1 aur index+2 isliye 3 temp array chaiye yahan pe 
        int n = prices.size();
        vector<int> next2(2, 0);
        vector<int> next1(2, 0);
        vector<int> curr(2, 0);
        for (int i = n - 1; i >= 0; i--) {
            for (int j = 0; j < 2; j++) {
                if (j) {
                    int take = -prices[i] + next1[0];
                    int notTake = next1[1];

                    curr[j] = max(take, notTake);
                } else {
                    int take = prices[i] + next2[1];
                    int notTake = next1[0];

                    curr[j] = max(take, notTake);
                }
            }
            swap(next2, next1);
            swap(next1, curr);
        }
        return next1[1];
    }
};