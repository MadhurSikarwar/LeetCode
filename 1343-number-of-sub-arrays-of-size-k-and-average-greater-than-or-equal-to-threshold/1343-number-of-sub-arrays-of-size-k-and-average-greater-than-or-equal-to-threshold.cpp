class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        //sub array size = k
        //average >= threshold
        int initialSum = 0;
        int count = 0;
        for(int i=0;i<k;i++){
            initialSum += arr[i];
        }
        int average = initialSum/k;
        if(average >= threshold) count++;
        int n = arr.size();
        for(int i=k;i<n;i++){
            initialSum = initialSum - arr[i-k] + arr[i];
            int average = initialSum/k;
            if(average >= threshold) count++;
        }
        return count;
    }
};