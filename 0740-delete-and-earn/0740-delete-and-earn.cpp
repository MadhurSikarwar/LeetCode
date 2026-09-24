class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int n = nums.size();
        int largest = *max_element(nums.begin(),nums.end());
        vector<int> points(largest+1,0);
        for(auto x : nums){
            points[x] = points[x] + x;
        }
        vector<int> dp(largest+1,-1);
        dp[0] = 0;
        dp[1] = points[1];
        for(int i=2;i<=largest;i++){
            int take = points[i] + dp[i-2];
            int notTake = dp[i-1];
            dp[i] = max(take,notTake);
        }
        return dp[largest];
    }
};