class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> temp(intervals.begin(), intervals.end());
        int n = temp.size();
        for (int i = 0; i < n -1;i++){
            if(temp[i][1] >= temp[i+1][0]){
                temp[i][1] = max(temp[i][1],temp[i+1][1]);
                temp.erase(temp.begin() + i + 1);
                n--;
                i--;
            }
        }
        return temp;
    }
};