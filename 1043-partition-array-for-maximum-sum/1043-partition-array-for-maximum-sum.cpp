class Solution {
public:
    int solve(int index, int k, int n,  vector<int>& arr,vector<int>& dp){
        if(index == n) return 0;
        if(dp[index] != -1) return dp[index];
        int len = 0;
        int maxAns = INT_MIN;
        int maxi = INT_MIN;
        for(int j=index;j<min(n, index+k);j++){
            len++;
            maxi = max(maxi,arr[j]);
            int sum = len * maxi + solve(j+1,k,n,arr,dp);
            maxAns = max(maxAns,sum);
        }
        return dp[index] = maxAns;
    }
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n,-1);
        return solve(0,k,n,arr,dp);
    }
};