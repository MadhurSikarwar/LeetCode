class Solution {
public:
    void ss(int index,int n,vector<int>& temp,vector<int>& nums,vector<vector<int>>& ans){
        if(index == n) {
            ans.push_back(temp);
            return;
        }
        temp.push_back(nums[index]);
        ss(index+1,n,temp,nums,ans);
        temp.pop_back();
        ss(index+1,n,temp,nums,ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        int n = nums.size();
        ss(0,n,temp,nums,ans);
        return ans;
    }
};