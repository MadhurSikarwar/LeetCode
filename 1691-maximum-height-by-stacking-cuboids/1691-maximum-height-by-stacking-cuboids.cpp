class Solution {
public:
    int maxHeight(vector<vector<int>>& cuboids) {
        // {width, length, height}
        //place cuboid if wi <= wj && leni <= lj && hi <= hj 
        //can rearrange any cuboids dimensions by rotating it to put it on another cuboid
        //return the max height stacked 
        // lekin isme sabse pehele har ek andar ka vector sorted hona chaiye
        for(auto &vec : cuboids){
            sort(vec.begin(), vec.end());
        }
        //now sort the cuboids ka final vector
        sort(cuboids.begin(),cuboids.end());
        int n = cuboids.size();
        vector<int> dp(n,0);
        for(int i=0;i<n;i++){
            //height maximum karni hai 
            dp[i] = cuboids[i][2]; //3rd index pe height hai (2 se reference kar rhe)
            for(int prev=0;prev<i;prev++){
                int w = cuboids[i][0];
                int l = cuboids[i][1];
                int h = cuboids[i][2];
                if(w >= cuboids[prev][0] && l >= cuboids[prev][1] && h >= cuboids[prev][2]){
                    dp[i] = max(dp[i], cuboids[i][2] + dp[prev]);
                }
            }
        }

        vector<int> temp;

        return *max_element(dp.begin(),dp.end());
    }
};