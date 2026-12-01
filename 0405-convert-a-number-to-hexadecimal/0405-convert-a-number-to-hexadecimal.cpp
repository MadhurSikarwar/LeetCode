class Solution {
public:
    string toHex(int num) {
        if (num == 0) return "0";
        string ans = "";
        vector<char> mp = {'a','b','c','d','e','f'};
        unsigned int n = num;
        while (n != 0) {
            int rem = n % 16;
            if (rem >= 10) {
                ans += mp[rem % 10];
            } else {
                ans += char('0' + rem);
            }
            n /= 16;
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};