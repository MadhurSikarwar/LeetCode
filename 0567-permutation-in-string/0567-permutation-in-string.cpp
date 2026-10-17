class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;
        int s1Len = s1.size();
        int s2Len = s2.size();
        // fixed size window sirf s1 ki length jitni badi substring mai jaana
        // hai
        unordered_map<char, int> s1Map;
        for (auto x : s1)
            s1Map[x]++;

        // iterating for s1Len first
        unordered_map<char, int> permu;
        for (int i = 0; i < s1Len; i++) {
            permu[s2[i]]++;
        }
        if (permu == s1Map)
            return true;

        // sliding window ab lagana hai
        int left = 0;
        for (int right = s1Len; right < s2Len;right++){
            permu[s2[left]]--;
            if (permu[s2[left]] == 0) {
                permu.erase(s2[left]);
            }
            left++;
            permu[s2[right]]++;
            if(permu == s1Map) return true;
        }
        return false;
    }
};