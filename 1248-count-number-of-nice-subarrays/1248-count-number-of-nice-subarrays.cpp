class Solution {
public:
    //when we are asked for extactly K elements we solve for atmost K and atmost (k-1) and subtract them to get the answer 
    int atMostK(vector<int>& nums, int k){
        int count=0;
        int left = 0;
        int n = nums.size();
        int ans = 0;
        for(int right=0;right<n;right++){
            if (nums[right] == 1)
                count++;
            while (count > k) {
                if (nums[left] == 1)
                    count--;
                left++;
            }
                ans += (right-left+1);
        }
        return ans;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        for (auto& x : nums) {
            x = x % 2;
        }
        return atMostK(nums,k) - atMostK(nums,k-1);
    }
};