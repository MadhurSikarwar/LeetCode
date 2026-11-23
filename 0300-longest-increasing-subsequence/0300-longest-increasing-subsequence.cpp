
class Solution {
public:
    // int solve(int index, int prev, vector<int>& nums, int n,
    //           vector<vector<int>>& dp) {
    //     if (index == n) return 0;
    //     if (dp[index][prev + 1] != -1)
    //         return dp[index][prev + 1];
    //     int notTake = solve(index + 1, prev, nums, n, dp);
    //     int take = 0;
    //     if (prev == -1 || nums[index] > nums[prev]) {
    //         take = 1 + solve(index + 1, index, nums, n, dp);
    //     }
    //     return dp[index][prev + 1] = max(take, notTake);
    // }

    // int lengthOfLIS(vector<int>& nums) {
    //     int n = nums.size();
    //     vector<vector<int>> dp(n, vector<int>(n + 1, -1));
    //     return solve(0, -1, nums, n, dp);
    // }
    
    //solution using the binary search technique
    int lengthOfLIS(vector<int>& nums){
        vector<int> temp;
        int len = nums.size();
        for(int i=0;i<len;i++){
            if(temp.empty() || temp.back() < nums[i]){
                temp.push_back(nums[i]);
            }
            else{
                int index = lower_bound(temp.begin(),temp.end(),nums[i]) - temp.begin();
                temp[index] = nums[i];
            }
        }
        return temp.size();
    }
};
