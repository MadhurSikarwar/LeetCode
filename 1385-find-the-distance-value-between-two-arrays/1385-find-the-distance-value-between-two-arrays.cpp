class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int len1 = arr1.size();
        int len2 = arr2.size();
        int count = 0;
        for(int i=0;i<len1;i++){
            for(int j=0;j<len2;j++){
                int absDiff = abs(arr1[i] - arr2[j]);
                if(absDiff <= d){
                    count++;
                    break;
                }
            }
        }
        return len1 - count;
    }
};