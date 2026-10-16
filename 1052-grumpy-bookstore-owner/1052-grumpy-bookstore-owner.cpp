class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = customers.size();
        int left = 0;
        int maxLen = 0;
        int right = 0;
        int currSum = 0;
        for (right = 0; right < minutes; right++) {
            if (grumpy[right] == 1) {
                currSum += customers[right];
            }
        }
        int endingIndex = minutes - 1;
        int maxSum = currSum;
        for (int i = minutes; i < n; i++) {
            if (grumpy[i - minutes] == 1) {
                currSum -= customers[i - minutes];
            }
            if (grumpy[i] == 1) {
                currSum += customers[i];
            }
            if (currSum > maxSum) {
                maxSum = currSum;
                endingIndex = i;
            }
        }
        int happy = 0;
        for (int i = 0; i < n; i++) {
            if (grumpy[i] == 0) {
                happy += customers[i];
            }
        }
        int finalSum = happy + maxSum;
        
        return finalSum;
    }
};