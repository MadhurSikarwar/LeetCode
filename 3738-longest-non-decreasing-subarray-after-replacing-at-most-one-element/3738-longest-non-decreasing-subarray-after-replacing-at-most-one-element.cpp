class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int len = nums.size();
        //prefix mai longest increasing sub array till index i
        //suffix mai longest increasing sub array after index i
        vector<int> prefix(len,1); // to be initialized to 1 and not 0 (mistake made here)
        vector<int> suffix(len,1);
        for(int i=1;i<len;i++){
            if(nums[i-1] <= nums[i]){
                prefix[i] = prefix[i-1] + 1;
            }
        } 
        for(int i=len-2;i>=0;i--){
            if(nums[i] <= nums[i+1]){
                suffix[i] = suffix[i+1] + 1;
            }
        }
        //now there are three cases 
        //case 1 considering left wala, case 2 is right wala and case 3 is the entire left + right
        int maxLen = INT_MIN;
        for(int i=0;i<len;i++){
            int left = (i > 0) ? prefix[i-1] : 0;
            int right = (i < len-1) ? suffix[i+1] : 0;
            //extending the left
            maxLen = max(maxLen,left+1);
            maxLen = max(maxLen,right+1);
            //now case three merging both left and right
            if(i > 0 && i < len - 1){
                if(nums[i-1] <= nums[i+1]){
                    maxLen = max(maxLen, right+left+1);
                }
            }
        }   
        return maxLen;
    }
};