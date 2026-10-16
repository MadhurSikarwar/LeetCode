class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int maxLen = 0;
        int left = 0;
        int right = 0;
        // right ko aage badhana hai
        unordered_map<char, int> mp;
        for (right = 0; right < n; right++) {
            mp[s[right]]++;
            while (mp[s[right]] != 1) {
                mp[s[left]]--;
                left++;
            }
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};