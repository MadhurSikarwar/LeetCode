class Solution {
public:
    int countGoodSubstrings(string s) {
        int left = 0;
        int n = s.size();
        int count = 0;
        unordered_map<char,int> mp;
        while(left + 3 <= n){
            mp.clear();
            for(int i=left;i<left+3;i++){
                if(mp[s[i]] != 0) break;
                mp[s[i]]++;
            }
            if(mp.size() == 3) count++;
            left++;
        }
        return count;
    }
};