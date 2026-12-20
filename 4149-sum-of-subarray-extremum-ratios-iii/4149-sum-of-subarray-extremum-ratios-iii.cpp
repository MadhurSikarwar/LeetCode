class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans = 0;
        long long equal = 0;
        for(int i = 0; i < nums.size(); i++) {
            if(i > 0 && nums[i] == nums[i-1]) {
                equal++;
            }
            else {
                //kyunki agar koi duplicate nhi hai to ek hi same element hai aur ek hi subarray banega wo element ka 
                equal = 1;
            }
            ans += equal;
        }
        return ans;
    }
};