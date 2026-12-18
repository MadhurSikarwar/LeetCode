class Solution {
public:
    //worst shit I have ever solveddddddd
    int longestArithmetic(vector<int>& nums) {
        int len = nums.size();
        vector<long long> diffArray(len, 0);
        for (int i = 1; i < len; i++) {
            diffArray[i] = (long long)(nums[i] - nums[i - 1]);
        }
        vector<int> prefix(len, 1);
        vector<int> suffix(len, 1);
        for (int i = 1; i < len; i++) {
            if (i >= 2 && diffArray[i - 1] == diffArray[i]) {
                prefix[i] = prefix[i - 1] + 1;
            } else {
                prefix[i] = 2; // coz difference lene ke liye min subarray mai 2
                               // element chaiye
            }
        }
        for (int i = len - 2; i >= 0; i--) {
            if (i + 2 < len && diffArray[i + 1] == diffArray[i + 2]) {
                suffix[i] = suffix[i + 1] + 1;
            } else {
                suffix[i] = 2;
            }
        }
        int maxLen = INT_MIN;
        for (int i = 0; i < len; i++) {
            int left = (i > 0) ? prefix[i - 1] : 0;
            int right = (i < len - 1) ? suffix[i + 1] : 0;
            // extending the left
            maxLen = max(maxLen, left + 1);
            maxLen = max(maxLen, right + 1);
            // now case three merging both left and right
            if (i > 0 && i < len - 1) {
                long long bw = (long long)nums[i + 1] - nums[i - 1];
                if (bw % 2 == 0) { // because odd difference cannot be splited
                    long long d = bw / 2;
                    int l = 1;
                    int r = 1;
                    // abhi dekhenge ki poora left subarray daal skte hain ki
                    // nhi
                    if (left >= 2 && diffArray[i - 1] == d) {
                        l = left;
                    }
                    // now checking if right array can be added similarly
                    if (right >= 2 && diffArray[i + 2] == d) {
                        r = right;
                    }
                    maxLen = max(maxLen, r + l + 1);
                }
            }
        }
        return maxLen;
    }
};