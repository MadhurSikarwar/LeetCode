
class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        for (auto &x : image) {
            reverse(x.begin(), x.end());
            for (int i = 0; i < x.size(); i++) {
                if(x[i] == 0) x[i] = 1;
                else x[i] = 0;
            }
        }
        return image;
    }
};
