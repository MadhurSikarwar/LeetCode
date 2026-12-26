
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> switchOn(101, false);
        for (int x : bulbs) {
            switchOn[x] = !switchOn[x];
        }
        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (switchOn[i]) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
