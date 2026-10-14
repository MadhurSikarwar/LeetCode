class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size() == 0 || s.size() == 1) return s.size();
        int maxLen = 0;
        int left = 0;
        int right = 0;
        unordered_map<char,int> hash;
        for(int i=0;i<s.size();i++){
            while(hash[s[i]] == 1){
                hash[s[left]] = 0;
                left++;
            }
            hash[s[i]] = 1;
            maxLen = max(maxLen,right-left+1);
            right++;
        }
        return maxLen;
    }
};