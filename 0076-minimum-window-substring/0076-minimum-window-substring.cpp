class Solution {
public:
    string minWindow(string s, string t) {
        if (s == t)
            return s;
        if (t.size() > s.size())
            return "";

        int lenS = s.size();
        int lenT = t.size();
        int count = 0;
        vector<int> map(256,0);
        for (auto ch : t) {
            map[ch]++;
        }
        int left = 0;
        int minLength = INT_MAX;
        string minSubStr = "";
        int right = 0;
        int start = 0;
        while (right < lenS) {
            if (map[s[right]] > 0) {
                count++;
            }
            map[s[right]]--;
            while (count == lenT) {
                if (right - left + 1 < minLength) {
                    minLength = right - left + 1;
                    start = left;
                }
                map[s[left]]++;
                if (map[s[left]] > 0)
                    count = count - 1;
                left++;
            }
            right++;
        }
        return minLength == INT_MAX ? "" : s.substr(start, minLength);
    }
};