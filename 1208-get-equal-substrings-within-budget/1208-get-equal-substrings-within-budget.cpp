class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
        int n = s.size();
        int left = 0;
        int right = 0;
        int sum = 0;
        int maxLen = 0;
        for(right=0;right<n;right++){
            int cost = abs(s[right] - t[right]);
            sum += cost;
            while(sum > maxCost){
                int diffCost = abs(s[left] - t[left]);
                sum = sum - diffCost;
                left++;
            }
            maxLen = max(maxLen,right-left+1);
        }
        return maxLen;
    }
};