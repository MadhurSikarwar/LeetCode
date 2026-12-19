class Solution {
public:
    int solve(int i, int j, vector<int>& nums,vector<vector<int>>& arr){
        if(i > j) return 0;
        int maxCoins = INT_MIN;
        if(arr[i][j] != -1) return arr[i][j];
        for(int k=i;k<=j;k++){
            int coin = nums[i-1] * nums[k] * nums[j+1] + solve(i,k-1,nums,arr) + solve(k+1,j,nums,arr);
            maxCoins = max(maxCoins, coin);
        }
        return arr[i][j] = maxCoins;
    }
    int maxCoins(vector<int>& nums) {
        int len = nums.size();
        nums.push_back(1);
        nums.insert(nums.begin(), 1);
        vector<vector<int>> dp(len+1, vector<int>(len+1, -1));
        return solve(1,len,nums,dp);
    }
};