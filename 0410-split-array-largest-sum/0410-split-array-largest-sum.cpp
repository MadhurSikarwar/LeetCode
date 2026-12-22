class Solution {
public:
    bool binarySearch(vector<int>& nums, int k, int mid){
        int count = 1;
        int sum = 0;
        for(auto x : nums){
            if(sum + x > mid){
                count++;
                sum = x;
                //basically start a new subarray here 
            }
            else{
                sum += x;
            }
        }
        return count <= k;
    }
    int splitArray(vector<int>& nums, int k) {
        //the lower bound will be the maximum element in the array and the upper bound will be the total sum of all the elements in the array 
        int low = *max_element(nums.begin(),nums.end());
        int high = accumulate(nums.begin(),nums.end(),0);
        int finalAns = high;
        int len = nums.size();
        while(low <= high){
            int mid = low + (high-low)/2;
            if(binarySearch(nums,k,mid)){
                finalAns = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return finalAns;
    }
};