class Solution {
public:
    static bool custom(string &s1, string &s2){
        return (s1.size() < s2.size());
    }
    bool checkPossible(string &s1, string &s2){
        //s1 bada string hai s2 chhota string hai 
        if(s1.size() != s2.size()+1) return false;
        //first pointer is for the string s1 and second pointer is for the string s2
        int first = 0;
        int second = 0;
        while(first < s1.size()){
            if(second < s2.size() && s1[first] == s2[second]){
                first++;
                second++;
            }
            else first++;
        }
        if(first == s1.size() && second == s2.size()) return true;
        return false;
    }
    int solve(int index,int prev, int n, vector<string>& words, vector<vector<int>> & dp){
        if(index == n) return 0;
        if(dp[index][prev+1] != -1) return dp[index][prev+1];
        int notTake = solve(index+1,prev,n,words,dp);

        int take = 0;
        if(prev == -1 || checkPossible(words[index],words[prev])){
            take = 1 + solve(index+1,index,n,words,dp);
        }
        return dp[index][prev+1] = max(take,notTake);
    }
    int longestStrChain(vector<string>& words) {
        //since we have been asked here to make the subset
        //we will solve it via subsequence only but we will sort the main array via a custom function that sorts the function based on the length
        int len = words.size();
        sort(words.begin(),words.end(),custom); 
        vector<vector<int>> dp(len,vector<int>(len+1,-1));
        return solve(0,-1,len,words,dp);
    }
};