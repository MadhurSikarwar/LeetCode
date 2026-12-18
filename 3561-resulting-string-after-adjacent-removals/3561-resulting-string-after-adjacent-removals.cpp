class Solution {
public:
    string resultingString(string s) {
        string ans;
        for (int i = 0; i < s.length(); i++) {
            char ch = s[i];
            //instead of check % 26 just do the absolute diff to 25 (new shit learned)
            if (ans.size() > 0 &&
                (abs(ans.back() - ch) == 1 || abs(ans.back() - ch) == 25)) {
                ans.pop_back();
            } 
            else {
                ans += ch;
            }
        }
        return ans;
    }
};