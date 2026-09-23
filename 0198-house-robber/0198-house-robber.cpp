class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n);
        dp[0] = nums[0]; //initialize the dp[0] with the base case condition of the problem here
        for (int i = 1; i < n; i++) {
            int take = nums[i] + (i > 1 ? dp[i-2] : 0);
            int notTake = dp[i-1];
            dp[i] = max(take, notTake);
        }
        return dp[n - 1];
    }
};