// class Solution {
// public:
//     int solve(int index, int prev, int n, vector<int>& nums, vector<vector<int>>& dp){
//         if(index == n) return 0;
//         if(dp[index][prev+1] != -1) return dp[index][prev+1];
//         int notTake = solve(index+1,prev,n,nums,dp);
//         int take = 0;
//         if(prev == -1 || nums[index] % nums[prev] == 0 ){
//             take = 1 + solve(index+1,index,n,nums,dp);
//         }
//         return dp[index][prev+1] = max(take,notTake);
//     }
//     vector<int> largestDivisibleSubset(vector<int>& nums) {
//         int n = nums.size();
//         sort(nums.begin(),nums.end());
//         vector<vector<int>> dp(n,vector<int>(n+1,-1));
//         solve(0,-1,n,nums,dp);
//         vector<int> ans;
//         int index = 0;
//         int prev = -1;
//         while(index < n){
//             int notTake = solve(index+1,prev,n,nums,dp);
//             int take = 0;
//             if(prev == -1 || nums[index] % nums[prev] == 0){
//                 take = 1 + solve(index+1,index,n,nums,dp);
//             }
//             if(take > notTake){
//                 ans.push_back(nums[index]);
//                 prev = index;
//             }
//             index++;
//         }
//         return ans;
//     }
// };

//------------- TABULATED CODE WRITTEN HERE ---------------
class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        //sorting the array first here
        sort(nums.begin(), nums.end());
        vector<vector<int>> dp(n+1, vector<int>(n+1, 0));
        //piche se aage jaana hain 
        for(int index = n-1; index >= 0; index--) {
            for(int prev = index-1; prev >= -1; prev--) {
                int notTake = dp[index+1][prev+1];
                int take = 0;
                if(prev == -1 || nums[index] % nums[prev] == 0) {
                    take = 1 + dp[index+1][index+1];
                }
                dp[index][prev+1] = max(take, notTake);
            }
        }
        // Reconstruction of the main array 
        vector<int> ans;
        int index = 0;
        int prev = -1;
        while(index < n) {
            int notTake = dp[index+1][prev+1];
            int take = 0;
            if(prev == -1 || nums[index] % nums[prev] == 0) {
                take = 1 + dp[index+1][index+1];
            }
            if(take > notTake) {
                ans.push_back(nums[index]);
                prev = index;
            }
            index++;
        }
        return ans;
    }
};