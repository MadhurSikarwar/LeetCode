class Solution {
public:
    int longestSubarray(vector<int>& nums, int k) {
        // creating two tables for first and last remainders
        // for constraints given here for k <= 3000
        // first will store first occurance of the remainder i in first[i]
        // similarly last will store the last occurance of the remainder i in
        // last[i]
        int n = nums.size();
        vector<int> first(k, -1);
        vector<int> last(k, -1);
        vector<int> seen; //for the remainders actually encountered so far here 
        first[0] = 0;
        seen.push_back(0); //first remainder 0 is pushed here
        int prefix = 0;
        int maxCount = 0;
        for (int right = 0; right < n; right++) {
            prefix = (prefix + nums[right]) % k;
            if (prefix < 0)
                prefix += k;
            // if there is a remainder here
            prefix = prefix % k;
            if (first[prefix] != -1) {
                // first[prefix] stores the index here
                maxCount = max(maxCount, right - first[prefix] + 1);
            }
            int numMod = ((2 * nums[right]) % k + k) % k;
            last[numMod] = right;
            // case 2 after negating one element here
            //we will only traverse to the remainders we have seen here so that we dont have to traverse to the entire k which is of length 3000 here 
            for (auto p : seen) {
                if (first[p] == -1)
                    continue;
                int valueNeeded = (prefix - p + k) % k;
                if (last[valueNeeded] != -1 && last[valueNeeded] >= first[p]) {
                    maxCount = max(maxCount,
                                   right - first[p] + 1);
                }
            }
            if (first[prefix] == -1){
                first[prefix] = right + 1;
                seen.push_back(prefix);
            }
        }
        return maxCount;
    }
};