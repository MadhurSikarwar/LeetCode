class Solution {
public:
    string digitSum(string s, int k) {
        // len(S) > k
        // divide s in cons of size k
        // size of last grp can be smaller than k
        while (s.size() > k) {
            string sub = "";
            for (int i = 0; i < s.size(); i += k) {
                int sum = 0;
                for (int j = i; j < min(i + k, (int)s.size()); j++) {
                    sum += s[j] - '0';
                }
                sub += to_string(sum);
            }
            s = sub;
        }
        return s;
    }
};