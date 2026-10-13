class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        if( n == 1) return nums[0]*nums[0];
        for(auto &x : nums){
            if(x < 0) x = abs(x);
        }
        sort(nums.begin(),nums.end());
        int low = 0;
        int high = n-1;
        long long sum = 0;
        while(low < high){  
            sum = sum + (1ll * nums[high] * nums[high]) - (1ll * nums[low] * nums[low]);
            low++;
            high--;
        }
        if(low == high){
            sum = sum + (1ll * nums[low] * nums[low]);
        }
        return abs(sum);
    }
};