class Solution {
public:
    int countGoodSubstrings(string s) {
        int left = 0;
        int n = s.size();
        if (n < 3)
            return 0;
        int count = 0;
        unordered_map<char,int> mp;
        for (int i = 0; i < 3; i++) {
            mp[s[i]]++;
        }
        if (mp.size() == 3)
            count++;
        for(int i=3;i<n;i++){
            mp[s[i]]++;
            char out = s[i-3];
            mp[out]--;
            if(mp[out] == 0) mp.erase(out);
            if(mp.size() == 3) count++;
        }
        return count;
    }
};