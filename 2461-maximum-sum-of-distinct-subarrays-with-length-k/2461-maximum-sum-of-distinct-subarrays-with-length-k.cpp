class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int right = 0;
        long long sum = 0;
        long long maxSum = 0;
        unordered_map<int, int> mp;
        for (int i = 0; i < k; i++) {
            mp[nums[i]]++;
            sum += nums[i];
        }
        if (mp.size() == k) {
            maxSum = sum;
        }
        for (right = k; right < n; right++) {
            mp[nums[right]]++;
            sum += nums[right];
            mp[nums[right - k]]--;
            sum -= nums[right - k];
            if (mp[nums[right - k]] == 0) {
                mp.erase(nums[right - k]);
            }
            if (mp.size() == k) {
                maxSum = max(maxSum, sum);
            }
        }
        return maxSum;
    }
};