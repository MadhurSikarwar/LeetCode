class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int len = nums.size();
        vector<long long> prefix(len, 0);
        vector<long long> suffix(len, 0);
        prefix[0] = nums[0];
        suffix[len - 1] = nums[len - 1];
        for (int i = 1; i < len; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }
        for (int i = len - 2; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + nums[i];
        }
        vector<long long> avgDiff(len, 0);
        for (int i = 0; i < len; i++) {
            int avgLeft = prefix[i] / (i + 1);
            int avgRight = 0;
            if (i != len - 1) {
                avgRight = suffix[i+1] / (len - i - 1);
            }
            avgDiff[i] = abs(avgLeft - avgRight);
        }
        int minAns = INT_MAX;
        int minIndex = 0;
        for (int i = 0; i < len; i++) {
            if (avgDiff[i] < minAns) {
                minAns = avgDiff[i];
                minIndex = i;
            }
        }
        return minIndex;
    }
};