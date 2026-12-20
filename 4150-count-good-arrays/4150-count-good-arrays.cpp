class Solution {
public:
    int MOD = 1e9 + 7;
    // SOLTION DEKH KE HI GAND PHAT GYI YE TO LUND NHI BANTA KHUDSE
    // below is the memoized version of the dynamic programming solution here
    //  int solve(int i, int val, vector<int>& nums, vector<vector<int>>& dp){
    //      if(i == nums.size()) return 1;
    //      if(dp[i][val] != -1) return dp[i][val];

    //     long long count = 0;
    //     for(int curr=1;curr<=nums[i];curr++){
    //         if(val == 0 || abs(val-curr) <= 1){
    //             count = count + solve(i+1,curr,nums,dp);
    //             count = count % MOD;
    //         }
    //     }
    //     return dp[i][val] = count;
    // }

    // int countGoodArrays(vector<int>& nums) {
    //     //replace nums[i] with integer in range [1 to nums[i]]
    //     //if abs diff bw every pair of adj ele is <= 1
    //     //array of length 1 is always good
    //     if(nums.size() == 1) return nums[0];
    //     int len = nums.size();
    //     //initially a dp problem where dp[i][val] is number of valid good
    //     arrays produced till index i with the current element to be val
    //     //agar current element ko val rakhna hai then prev element has to be
    //     val-1 or val+1
    //     //dp[i][val] = dp[i-1][val-1] + dp[i-1][val] + dp[i-1][val+1]
    //     int maxValue = *max_element(nums.begin(),nums.end());
    //     vector<vector<int>> dp(len,vector<int>(maxValue+2,-1));
    //     return solve(0,0,nums,dp);
    // }
    int countGoodArrays(vector<int>& nums) {
        int len = nums.size();
        int maxVal = *max_element(nums.begin(), nums.end());
        vector<vector<int>> dp(len, vector<int>(maxVal + 2, 0));
        int MOD = 1e9 + 7;
        // Base case
        for (int val = 1; val <= nums[0]; val++) {
            dp[0][val] = 1;
        }
        for (int i = 1; i < len; i++) {
            for (int val = 1; val <= nums[i]; val++) {
                dp[i][val] = (1LL * dp[i-1][val-1]+dp[i-1][val]+dp[i-1][val+1]) % MOD;
            }
        }
        long long ans = 0;
        for (int val = 1; val <= nums[len - 1]; val++) {
            ans = (ans + dp[len - 1][val]) % MOD;
        }
        return ans;
    }
};