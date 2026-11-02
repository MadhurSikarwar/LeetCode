class Solution {
public:
    int minInsertions(string s) {
        //to be noted we can insert any character anywhere in the string here 
        //numer of maximum operations required is the length of the string as we can alr reverse the entire string and append on the back of the original string to make it palindrome
        //shortest way to make the string s palindrome is using the subsequence itself here 
        //so minimum number of additions is n - longest palindromic subsequence

        string rev = s;
        reverse(rev.begin(),rev.end()); 
        if(rev == s) return 0;

        int n = s.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,0));
        //tabulated code for the longest palindromic subsequence
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(s[i-1] == rev[j-1]){
                    dp[i][j] = 1 + dp[i-1][j-1];
                }
                else dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
        return n - dp[n][n];
    }
};