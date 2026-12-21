class Solution {
public:
    int solve(int i, int j, vector<int>& cuts,vector<vector<int>>& dp) {
        if (i > j) return 0;

        if(dp[i][j] != -1) return dp[i][j]; 
        int mini = INT_MAX;
        for (int index = i; index <= j; index++) {
            int cost = cuts[j+1]-cuts[i-1]+solve(i,index-1,cuts,dp)+solve(index+1,j,cuts,dp);
            mini = min(mini, cost);
        }
        return dp[i][j] = mini;
    }

    int cost(int n, int c, vector<int>& cuts,vector<vector<int>>& dp) {
        cuts.push_back(n);
        cuts.insert(cuts.begin(), 0);
        sort(cuts.begin(), cuts.end());
        return solve(1, c, cuts,dp);
    }

    int minCost(int n, vector<int>& cuts) {
        int c = cuts.size();
        vector<vector<int>> dp(c+1,vector<int>(c+1,-1));
        return cost(n, c, cuts,dp);
    }
};