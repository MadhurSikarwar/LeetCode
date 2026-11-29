class Solution {
public:
    int trap(vector<int>& height) {
        // pehele suffix and prefix se solve karke dekhenge
        //     int n = height.size();
        //     vector<int> prefix(n,0);
        //     vector<int> suffix(n,0);
        //     prefix[0] = height[0];
        //     for(int i=1;i<n;i++){
        //         prefix[i] = max(prefix[i-1],height[i]);
        //     }
        //     suffix[n-1] = height[n-1];
        //     for(int i=n-2;i>=0;i--){
        //         suffix[i] = max(suffix[i+1], height[i]);
        //     }
        //     int ans = 0;
        //     for(int i=0;i<n;i++){
        //         int water = min(suffix[i],prefix[i]) - height[i];
        //         ans += water;
        //     }
        //     return ans;

        // SOLVING IT WITH TWO POINTERS
        int n = height.size();
        int left = 0;
        int right = n - 1;
        int leftMax = 0;
        int rightMax = 0;
        int totalWater = 0;
        while (left <= right) {
            leftMax = max(leftMax,height[left]);
            rightMax = max(rightMax,height[right]);
            if(leftMax <= rightMax){
                totalWater += leftMax - height[left];
                left++;
            }
            else{
                totalWater += rightMax - height[right];
                right--;
            }
        }
        return totalWater;
    }
};