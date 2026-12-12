class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int len = nums.size();
        int firstLarge = INT_MIN;
        int secondLarge = INT_MIN;
        for (auto &x : nums) {
            x = abs(x);
            if (x > firstLarge) {
                secondLarge = firstLarge;
                firstLarge = x;
            } 
            else if (x > secondLarge) {
                secondLarge = x;
            }
        }
        return 1LL * firstLarge * secondLarge * 100000LL;
    }
};