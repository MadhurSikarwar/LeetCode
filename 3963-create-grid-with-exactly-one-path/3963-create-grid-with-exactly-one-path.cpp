class Solution {
public:
    vector<string> createGrid(int m, int n) {
        vector<string> ans;
        string s(n, '.');
        ans.push_back(s);
        string temp(n-1, '#');
        temp += '.';
        for(int i=1;i<m;i++){
            ans.push_back(temp);
        }
        return ans;
    }
};