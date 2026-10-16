class Solution {
public:
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }
    int maxVowels(string s, int k) {
        int n = s.size();
        int currentVowels = 0;
        int maxVowels = 0;
        for(int i = 0; i < k; i++) {
            if(isVowel(s[i])) {
                currentVowels++;
            }
        }
        maxVowels = currentVowels;
        if(maxVowels == k) return k;
        int left = 0;
        int right = k;
        while(right < n) {
            if(isVowel(s[left])) {
                currentVowels--;
            }
            if(isVowel(s[right])) {
                currentVowels++;
            }
            maxVowels = max(maxVowels, currentVowels);
            if(maxVowels == k) return k;
            left++;
            right++;
        }
        return maxVowels;
    }
};
