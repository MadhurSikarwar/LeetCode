class Solution {
public:
    //whenever we are asked for the exact k amount,
    //calculate for atmost K and atmose K-1 and subtract them to get the exact amount for K 
    int atMostK(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        int left = 0;
        int ans = 0;
        int n = nums.size();
        for (int right = 0; right < n; right++) {
            mp[nums[right]]++;
            while (mp.size() > k) {
                mp[nums[left]]--;
                if (mp[nums[left]] == 0) {
                    mp.erase(nums[left]);
                }
                left++;
            }
            ans += (right - left + 1);
        }
        return ans;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int n = nums.size();
        return atMostK(nums, k) - atMostK(nums, k - 1);
    }
};