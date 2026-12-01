class Solution {
public:
    bool backspaceCompare(string s, string t) {
        vector<int> ip1;
        vector<int> ip2;
        for(auto x : s){
            if(x == '#' && ip1.size() == 0){
                continue;
            }
            else if(x != '#'){
                ip1.push_back(x);
            }
            else if(x == '#') ip1.pop_back();
        }
        for(auto x : t){
            if(x == '#' && ip2.size() == 0){
                continue;
            }
            else if(x != '#'){
                ip2.push_back(x);
            }
            else if(x == '#') ip2.pop_back();
        }
        return (ip1 == ip2);
    }
};