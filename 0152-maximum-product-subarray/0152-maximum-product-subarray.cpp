class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int> maxDp(n), minDp(n);
        maxDp[0] = minDp[0] = nums[0];
        int ans = nums[0];
        for (int i = 1; i < n; i++) {
            int a = nums[i] * maxDp[i - 1];
            int b = nums[i] * minDp[i - 1];
            maxDp[i] = max({nums[i], a, b});
            minDp[i] = min({nums[i], a, b});
            ans = max(ans, maxDp[i]);
        }
        return ans;
    }
};