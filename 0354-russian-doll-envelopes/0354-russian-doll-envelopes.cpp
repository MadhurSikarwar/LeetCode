class Solution {
public:
    static bool comp(vector<int>& v1, vector<int>& v2) {
        if (v1[0] == v2[0])
            return v1[1] > v2[1];

        return v1[0] < v2[0];
    }
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        sort(envelopes.begin(), envelopes.end(), comp);
        // width should be greater and height should also be greater and the LIS
        // find karna hai
        int n = envelopes.size();
        // vector<int> dp(n, 1);
        int maxAns = INT_MIN;
        //THE NORMAL N^2 METHOD WONT WORK HERE THEREFORE WE HAVE TO APPLY THE NLOGN BINARY SEARCH LIS 
        // for (int i = 0; i < n; i++) {
        //     for (int prev = 0; prev < i; prev++) {
        //         if (envelopes[i][0] > envelopes[prev][0] &&
        //             envelopes[i][1] > envelopes[prev][1]) {
        //             dp[i] = max(dp[i], 1 + dp[prev]);
        //         }
        //     }
        //     maxAns = max(maxAns, dp[i]);
        // }
        vector<int> temp;
        for(int i=0;i<n;i++){
            int height = envelopes[i][1];
            if(temp.empty() || height > temp.back()){
                temp.push_back(height);
            }
            else{
                int index = lower_bound(temp.begin(),temp.end(),height) - temp.begin();
                temp[index] = height;
            }
        }
        return temp.size();
    }
};