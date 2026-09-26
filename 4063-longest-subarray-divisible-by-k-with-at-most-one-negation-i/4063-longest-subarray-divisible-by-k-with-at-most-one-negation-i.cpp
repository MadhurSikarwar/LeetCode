class Solution {
public:
    int longestSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        int maxCount = 0;
        for (int i = 0; i < n; i++) {
            long long sum = 0;
            unordered_set<int> st;
            for (int j = i; j < n; j++) {
                sum += nums[j];
                int numMod = ((nums[j] % k) + k) % k;
                st.insert((2 * numMod) % k);
                int mod = ((sum % k) + k) % k;
                if (st.count(mod) || mod == 0) {
                    maxCount = max(maxCount, j - i + 1);
                }
            }
        }
        return maxCount;
    }
};