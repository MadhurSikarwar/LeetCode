class Solution {
public:
    int ifGoalZero(vector<int>& nums) {
        // to return the no of subarray with sum atmost 0
        int n = nums.size();
        int left = 0;
        int right = 0;
        int sum = 0;
        int count = 0;
        for (right = 0; right < n; right++) {
            sum += nums[right];
            while(sum > 0){
                sum -= nums[left];
                left++;
            }
            count += (right - left + 1);
        }
        return count;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        if(goal == 0) return ifGoalZero(nums);
        int sumK = 0;
        int sumK1 = 0;
        int left = 0;
        int right = 0;
        int countK = 0;
        int countK1 = 0;
        int n = nums.size();
        for (right = 0; right < n; right++) {
            sumK += nums[right];
            while (sumK > goal) {
                sumK -= nums[left];
                left++;
            }
            countK += (right - left + 1);
        }
        left = 0;
        right = 0;
        for (right = 0; right < n; right++) {
            sumK1 += nums[right];
            while (sumK1 > goal - 1 && left < n) {
                sumK1 -= nums[left];
                left++;
            }
            countK1 += (right - left + 1);
        }
        return countK - countK1;
    }
};