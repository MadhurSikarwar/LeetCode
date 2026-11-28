class Solution {
public:
    // kind of unbounded knapsack
    // -------- MEMOIZATION TECHNIQUE ---------
    // int function(int index, int budget, vector<vector<int>>& items,
    //              vector<int>& freeItem, vector<vector<vector<int>>>& dp,
    //              int alrBought) {
    //     if (index == items.size() || budget == 0)
    //         return 0;
    //     if (dp[index][budget][alrBought] != -1)
    //         return dp[index][budget][alrBought];

    //     int notTake =
    //         function(index + 1, budget, items, freeItem, dp, 0);
    //     int take = 0;
    //     if (budget >= items[index][1]) {
    //         int free = 1;
    //         if (alrBought == 0) {
    //             // free items peheli purchase pe hi milenge
    //             free = free + freeItem[index];
    //         }
    //         take = free +
    //                function(index, budget - items[index][1], items, freeItem,
    //                         dp, true);
    //     }
    //     return dp[index][budget][alrBought] = max(take, notTake);
    // }
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        // sabse pehele free items calculate kar lenge ki wo index lene pe kitne
        // mil rhe
        int n = items.size();
        vector<int> freeItem(n, 0);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i != j && items[j][0] % items[i][0] == 0) {
                    freeItem[i]++;
                }
            }
        }
        // vector<vector<vector<int>>> dp(
        //     n + 1, vector<vector<int>>(budget + 1, vector<int>(2, 0)));
        // // ABHI TABULATION TRY KARENGE
        // // base cases index == n  aur budget == 0 karne ki need nhi hai
        // kyunki
        // // dp mai pehele se hi 0 initialized hai
        // for (int i = n-1; i >= 0; i--) {
        //     for (int j = 0; j < budget + 1; j++) {
        //         for (int k = 0; k < 2; k++) {
        //             int notTake = dp[i+1][j][0];
        //             int take = 0;
        //             if (j >= items[i][1]) {
        //                 int free = 1;
        //                 if (k == 0) {
        //                     // free items peheli purchase pe hi milenge
        //                     free = free + freeItem[i];
        //                 }
        //                 take = free + dp[i][j-items[i][1]][1];
        //             }
        //             dp[i][j][k] = max(take,notTake);
        //         }
        //     }
        // }
        // return dp[0][budget][0];

        // ----------SPACE OPTIMIZATION SOLUTION -------------
        // I+1 AND I PE HI DEPEND KAR RHA HAI SO PREV AND CURR ARRAY BANA KE LE
        // SKTE HAIN
        vector<vector<int>> prev(budget + 1, vector<int>(2, 0));
        vector<vector<int>> curr(budget + 1, vector<int>(2, 0));
        for (int i = n - 1; i >= 0; i--) {
            for (int j = 0; j <= budget; j++) {
                for (int k = 0; k < 2; k++) {
                    int notTake = prev[j][0];
                    int take = 0;
                    if (j >= items[i][1]) {
                        int free = 1;
                        if (k == 0) {
                            free += freeItem[i];
                        }
                        take = free + curr[j - items[i][1]][1];
                    }
                    curr[j][k] = max(take, notTake);
                }
            }
            swap(prev, curr);
        }
        return prev[budget][0];
    }
};
