class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int maxSum = 0;
        int left = 0;
        int right = n - 1;
        for(left=0;left<k;left++){
            maxSum += cardPoints[left];
        }
        int currSum = maxSum;
        left--;
        while(left >= 0){
            currSum = currSum - cardPoints[left] + cardPoints[right];
            maxSum = max(maxSum,currSum);
            left --;
            right--;
        }
        return maxSum;
    }
};