class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        //unique subarray with maximum sum kinda prob 
        int n = nums.size();
        unordered_map<int,int> mp;
        int left = 0;
        int right = 0;
        int maxSum = 0;
        int sum = 0;
        for(right = 0;right < n;right++){
            mp[nums[right]]++;
            sum += nums[right];
            while(left <= right && mp[nums[right]] > 1){
                mp[nums[left]]--;
                if(mp[nums[left]] == 0) {
                    mp.erase(nums[left]);
                }
                sum = sum - nums[left];
                left++;
            }
            maxSum = max(maxSum,sum);
        }
        return maxSum;
    }
};