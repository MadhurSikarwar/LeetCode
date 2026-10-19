class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size();
        if (n < 3)
            return 0;
        int count = 0;
        int countTillRight = 0;
        for (int right = 2; right < n; right++) {
            if(nums[right] - nums[right-1] == nums[right-1] - nums[right-2]){
                countTillRight++;
                count += countTillRight;
            }
            else countTillRight= 0;
        }
        return count;
    }
};