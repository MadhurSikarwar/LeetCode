class Solution {
public:
    int isPalin(int i, int j, string& s){
        while(i <= j){
            if(s[i] != s[j]) return false;
            i++;
            j--;
        }
        return true;
    }
    int solve(int i, string& s,vector<int>& dp){
        if(i == s.size()) return 0;
        if(dp[i] != -1) return dp[i];
        int minAns = INT_MAX;
        for(int j=i;j<s.size();j++){
            if(isPalin(i,j,s)){
                int part = 1 + solve(j+1,s,dp);
                minAns = min(part,minAns);
            }
        }
        return dp[i] = minAns;
    }
    int minCut(string s) {
        int len = s.size();
        vector<int> dp(len,-1);
        return solve(0,s,dp) - 1;
    }
};