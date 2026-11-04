class Solution {
public: 
    //teen operation allowed hai insert, delet and replace 
    //dp[i][j] state will suggest us min operations required to convert first i characters of word1 into the first j characters of word2
    //learning the base cases are important 
    //what if word1 is empty then len(word2) number of insertions are required
    //word 2 is empty then len(word1) number of deletions are required

            //   word1  word2
    int function(int i, int j, string& word1, string& word2,vector<vector<int>>& dp){
        if(i == 0) return j;
        if(j == 0) return i;

        if(dp[i][j] != -1) return dp[i][j];       
        if(word1[i-1] == word2[j-1]){
            return dp[i][j] = function(i-1,j-1,word1,word2,dp);
        }

        int ins = function(i,j-1,word1,word2,dp);
        int del = function(i-1,j,word1,word2,dp);
        int rep = function(i-1,j-1,word1,word2,dp);

        return dp[i][j] = 1 + min({ins,del,rep});
    }
    int minDistance(string word1, string word2) {
        int n1 = word1.size();
        int n2 = word2.size();
        vector<vector<int>> dp(n1+1, vector<int>(n2+1,-1));
        return function(n1,n2,word1,word2,dp);
    }
};