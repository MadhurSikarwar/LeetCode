class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxWater = INT_MIN;
        int len = height.size();
        int left = 0;
        int right = len - 1;
        while (left <= right) {
            int leftEle = height[left];
            int rightEle = height[right];
            int water = min(leftEle, rightEle) * (right - left);
            maxWater = max(water, maxWater);
            if (height[left] < height[right]) {
                left++;
            } else {
                right--;
            }
        }
        return maxWater;
    }
};