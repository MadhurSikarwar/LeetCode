class Solution {
public:
    int minMoves(vector<int>& nums) {
        int maximum = INT_MIN;
        for(auto &x : nums){
            if(x > maximum) maximum = x;
        }
        int count = 0;
        for(auto &x : nums){
            count += (maximum - x);
        }
        return count;
    }
};