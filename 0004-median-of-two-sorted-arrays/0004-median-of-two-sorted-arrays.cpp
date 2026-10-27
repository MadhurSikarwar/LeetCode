class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums1.size() > nums2.size()) return findMedianSortedArrays(nums2,nums1);
        int len1 = nums1.size();
        int len2 = nums2.size();
        int low = 0;
        int high = len1;
        int half = (len1 + len2 + 1)/2;
        while(low <= high){
            int i = (low + high)/2;
            int j = half - i;
            int nums1Left = (i == 0) ? INT_MIN : nums1[i-1];
            int nums1Right = (i == len1) ? INT_MAX : nums1[i];
            int nums2Left = (j == 0) ? INT_MIN : nums2[j-1];
            int nums2Right = (j == len2) ? INT_MAX : nums2[j];

            if(nums1Left <= nums2Right && nums2Left <= nums1Right){
                if((len1 + len2) % 2 == 1){
                    //agar array length odd hai 
                    return max(nums1Left,nums2Left);
                }
                return (max(nums1Left,nums2Left) + min(nums1Right,nums2Right)) / 2.0;
            }
            else if (nums1Left > nums2Right){
                high = i - 1;
            }
            else{
                low = i + 1;
            }
        }
        return 0.0;
    }
};