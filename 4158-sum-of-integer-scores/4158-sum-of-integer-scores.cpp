class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int score = 0;
        for (auto num : nums) {
            vector<int> freq(10, 0);
            while (num != 0) {
                int rem = num % 10;
                freq[rem]++;
                num = num / 10;
            }
            for (int i = 0; i < 10; i++) {
                if (freq[i] > 1) {
                    score += (i * freq[i]);
                }
            }
        }

        return score;
    }
};