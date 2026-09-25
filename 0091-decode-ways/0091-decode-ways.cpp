class Solution {
public:
    int solve(int index, string s, vector<int>& dp) {
        if(index == s.length())
            return 1;
        if (dp[index] != -1)
            return dp[index];

        if(s[index] == '0') return 0;
        int ways = solve(index+1,s,dp);
        if (index + 1 < s.size()) {
            string str = s.substr(index,2);
            int place = stoi(str);
            if (place >= 10 && place <= 26)
                ways += solve(index + 2, s, dp);
        }
        return dp[index]  = ways;
    }
    int numDecodings(string s) {
        int len = s.size();
        vector<int> dp(len, -1);
        return solve(0,s,dp);
    }
};