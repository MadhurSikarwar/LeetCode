class Solution {
public:
    string replaceDigits(string s) {
        int len = s.size();
        for(int i = 1; i < len; i++) {
            if(isdigit(s[i])) {
                s[i] = s[i-1] + (s[i] - '0');
            }
        }
        return s;
    }
};