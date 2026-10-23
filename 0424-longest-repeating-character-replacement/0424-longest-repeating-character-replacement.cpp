class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int left = 0;
        int right = 0;
        int maxLen = 0;
        unordered_map<char, int> mp;
        int maxFreq = 0;
        for (right = 0; right < n; right++) {
            mp[s[right]]++;
            maxFreq = max(maxFreq,mp[s[right]]);
            while (right-left+1 - maxFreq > k) {
                mp[s[left]]--;
                if (mp[s[left]] == 0) {
                    mp.erase(s[left]);
                }
                left++;
            }
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};