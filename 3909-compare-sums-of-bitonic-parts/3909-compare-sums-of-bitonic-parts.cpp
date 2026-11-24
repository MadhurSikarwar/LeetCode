#define ull unsigned long long
class Solution {
public:
    int compareBitonicSums(vector<int>& nums) {
        int peakIndex = 0;
        int n = nums.size();
        int peak = nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i] > peak){
                peak = nums[i];
                peakIndex = i;
            }
        }
        ull sumInc = accumulate(nums.begin(), nums.begin()+peakIndex+1,0ULL);
        ull sumDec = accumulate(nums.begin()+peakIndex, nums.end(),0ULL);
        if(sumInc == sumDec) return -1;
        return (sumInc > sumDec) ? 0 : 1;
    }
};