class Solution {
public:
    int function(int index, int target, vector<int>& nums,
                 vector<vector<int>>& dp) {
        if (index == 0) {
            if (target == 0 && nums[0] == 0)
                return 2;
            if (target == 0 || nums[0] == target)
                return 1;
            return 0;
        }

        if (dp[index][target] != -1)
            return dp[index][target];
        int notTake = function(index - 1, target, nums, dp);
        int take = 0;
        if (nums[index] <= target) {
            take = function(index - 1, target - nums[index], nums, dp);
        }
        return dp[index][target] = take + notTake;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum = 0;
        for (auto& it : nums)
            sum += it;
        if (abs(target) > sum)
            return 0;

        if ((sum + target) % 2 != 0)
            return 0;
        //Positive - Negative = Target 
        //Positive + Negative = Sum 
        //2Positive = target + sum 
        //Positive = (target + sum)/2
        int targetSum = (sum + target) / 2;
        vector<vector<int>> dp(n, vector<int>(targetSum + 1, -1));
        return function(n - 1, (sum + target) / 2, nums, dp);
    }
};
//Alternate way of solving the same here 
// class Solution {
// public:
//     int totalWays = 0;  // Tracks the total number of ways to reach the target

//     int findTargetSumWays(std::vector<int>& nums, int target) {
//         calculateWays(nums, 0, 0, target);
//         return totalWays;
//     }

// private:
//     void calculateWays(std::vector<int>& nums, int currentIndex, int currentSum,
//                        int target) {
//         if (currentIndex == nums.size()) {
//             // Check if the current sum matches the target
//             if (currentSum == target) {
//                 totalWays++;
//             }
//         } else {
//             // Include the current number with a positive sign
//             calculateWays(nums, currentIndex + 1,
//                           currentSum + nums[currentIndex], target);
//             // Include the current number with a negative sign
//             calculateWays(nums, currentIndex + 1,
//                           currentSum - nums[currentIndex], target);
//         }
//     }
// };