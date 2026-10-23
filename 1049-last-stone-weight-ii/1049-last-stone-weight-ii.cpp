class Solution {
public:
    bool function(int index, int target, vector<int>& stones,
                  vector<vector<int>>& dp) {
        if (target == 0)
            return true;
        if (index == 0)
            return (stones[index] == target);

        if (dp[index][target] != -1)
            return dp[index][target];

        bool notTake = function(index - 1, target, stones, dp);
        bool take = false;

        if (stones[index] <= target) {
            take = function(index - 1, target - stones[index], stones, dp);
        }
        return dp[index][target] = take | notTake;
    }
    int lastStoneWeightII(vector<int>& stones) {
        int sum = 0;
        for (auto x : stones)
            sum += x;
        int n = stones.size();
        vector<vector<int>> dp(n, vector<int>(sum + 1, -1));
        int minimum = INT_MAX;
        for (int i = sum / 2; i <= sum; i++) {
            int tar = i;
            int remain = sum - i;

            if (function(n - 1, tar, stones, dp) &&
                function(n - 1, remain, stones, dp)) {
                minimum = min(minimum, abs(tar - remain));
            }
        }
        return minimum;
    }
};