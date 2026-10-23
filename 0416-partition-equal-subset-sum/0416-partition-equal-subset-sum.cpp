class Solution {
public:
    bool function(int index, int target, vector<int>& nums,
                  vector<vector<int>>& dp) {
        if (target == 0)
            return true;
        if (index == 0)
            return (nums[index] == target);
        if (dp[index][target] != -1)
            return dp[index][target];
        bool notTake = function(index - 1, target, nums, dp);
        bool take = false;

        if (nums[index] <= target) {
            take = function(index - 1, target - nums[index], nums, dp);
        }
        return dp[index][target] = take | notTake;
    }
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for (auto x : nums)
            sum += x;

        if (sum % 2 == 1)
            return false;
        // now for the sum being even we can move forward
        int target = sum / 2;
        vector<vector<int>> dp(201, vector<int>(target+1, -1));
        int n = nums.size();
        return function(n - 1, target, nums, dp);
    }
};