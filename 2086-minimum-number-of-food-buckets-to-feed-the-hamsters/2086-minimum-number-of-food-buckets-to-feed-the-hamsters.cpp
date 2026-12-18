class Solution {
public:
    int minimumBuckets(string hamsters) {
        // if three hamsters together they cannot eat food
        int len = hamsters.size();
        int food = 0;
        for (int i = 0; i < len; i++) {
            if (hamsters[i] == 'H') {
                if (i + 1 < len && hamsters[i + 1] == '.') {
                    food++;
                    i = i+2; // 2 position aage jaao nhi to duplicate food aayega
                }
                else if (i - 1 >= 0 && hamsters[i - 1] == '.')
                    food++;
                else return -1;
            }
        }
        return food;
    }
};