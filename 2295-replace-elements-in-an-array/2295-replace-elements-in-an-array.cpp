class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int len = nums.size();
        for(int i=0;i<len;i++){
            mp[nums[i]] = i; 
        }
        for(auto x : operations){
            int replace = x[0];
            int replaceWith = x[1];
            int index = mp[replace];
            nums[index] = replaceWith;
            mp[replaceWith] = index;
        }
        return nums;
    }
};