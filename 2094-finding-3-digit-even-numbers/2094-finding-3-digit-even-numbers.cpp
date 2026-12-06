class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        vector<int> freq(10, 0);
        for (int d : digits) {
            freq[d]++;
        }
        vector<int> ans;
        for (int i = 100; i <= 998; i += 2) {
            vector<int> temp(10, 0);
            int num = i;
            while (num > 0) {
                temp[num % 10]++;
                num /= 10;
            }
            bool flag = true;
            for (int j = 0; j < 10; j++) {
                if (temp[j] > freq[j]) {
                    flag = false;
                    break;
                }
            }
            if (flag) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};