class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        // could be done in a way of finding the longest subarray with atmost k
        // 0
        int n = nums.size();
        int left = 0;
        int right = 0;
        int maxLen = INT_MIN;
        int zeroCount = 0;
        for (right = 0; right < n; right++) {
            if (nums[right] == 0)
                zeroCount++;
            while (zeroCount > k) {
                if(nums[left] == 0)
                    zeroCount--;
                left++;
            }
            maxLen = max(maxLen, right - left + 1);
        }
        return (maxLen == INT_MIN) ? 0 : maxLen;
    }
};