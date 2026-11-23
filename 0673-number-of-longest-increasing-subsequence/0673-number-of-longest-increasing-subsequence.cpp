class Solution {
public:
    pair<int, int> solve(int index, int prev, int n, vector<int>& nums,
                         vector<vector<pair<int, int>>>& dp) {
        // pair.first represents the LIS
        // pair.second represents the number of LIS
        if (index == n)
            return {0, 1}; // the min of pair.second will be 1
        if (dp[index][prev + 1].first != -1)
            return dp[index][prev + 1];

        pair<int, int> notTake = solve(index + 1, prev, n, nums, dp);
        pair<int, int> take = {-1, 0};
        if (prev == -1 || nums[index] > nums[prev]) {
            take = solve(index + 1, index, n, nums, dp);
            take.first++;
        }
        // now to calculate take.second which the number of LIS
        if (notTake.first > take.first) {
            return dp[index][prev + 1] = notTake;
        }
        if (notTake.first < take.first) {
            return dp[index][prev + 1] = take;
        }
        // if the lengths of both take and not take are equal here then add both
        // of their lengths and return
        else if(notTake.first == take.first) {
            return dp[index][prev + 1] = {notTake.first,
                                          notTake.second + take.second};
        }
        return {-1,-1}; //if nothing works terminate it with the wrong condition here 
    }

    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<pair<int, int>>> dp(
            n, vector<pair<int, int>>(n + 1, {-1, 0}));
        return solve(0, -1, n, nums, dp).second;
    }
};