class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int sLen = s.size();
        int subLen = sub.size();
        unordered_map<char,unordered_set<char>> mp;
        for(auto x : mappings){
            mp[x[1]].insert(x[0]);
        }
        //abhi sub length ki window pe iterate karna hai
        for(int i=0;i<=sLen-subLen;i++){
            bool flag = true;
            for(int j=0;j<subLen;j++){
                if(s[i+j] == sub[j]) continue;
                //abhi reverse map se check karo
                if(mp[s[i+j]].count(sub[j]) == 0){
                    flag = false;
                    break;
                }
            }
            if(flag == true) return flag;
        }
        return false;
    }
};