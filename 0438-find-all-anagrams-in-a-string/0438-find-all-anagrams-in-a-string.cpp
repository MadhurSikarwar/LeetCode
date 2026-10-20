class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int pLen = p.size();
        int sLen = s.size();
        vector<int> ans;
        unordered_map<char, int> orgMp;
        for (auto x : p)
            orgMp[x]++;
        // fixed sized window of pLen
        unordered_map<char, int> mp;
        for (int i = 0; i < pLen; i++) {
            mp[s[i]]++;
        }
        if(mp == orgMp) ans.push_back(0);
        for (int right = pLen; right < sLen; right++) {
            mp[s[right]]++;
            mp[s[right-pLen]]--;
            if(mp[s[right-pLen]] == 0) mp.erase(s[right-pLen]);

            if(mp == orgMp) ans.push_back(right-pLen+1);
        }
        return ans;
    }
};