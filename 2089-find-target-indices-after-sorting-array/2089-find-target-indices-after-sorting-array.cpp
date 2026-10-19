class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int targetCount = 0;
        int smallCount = 0;
        for(auto x : nums){
            if(x == target) targetCount++;
            if(x < target) smallCount++;
        }

        vector<int> ans;
        for(int i=smallCount;i<smallCount+targetCount;i++){
            ans.push_back(i);
        }
        return ans;
    }
};