class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int lenS = s.size();
        int lenT = t.size();
        if(lenS > lenT) return false;
        // nayi approach mai 2 pointers banayenge one for with 1 replacement and one for withot replacement 
        int ptr1 = 0; // Without replacement
        int ptr2 = 0; // With at most one replacement
        for(int i = 0; i < lenT; i++) {
            if(ptr2 < lenS && s[ptr2] == t[i]) {
                ptr2++;
            }
            //use the replacement pointer here
            if(ptr1 < lenS) {
                //yaha pe sabse bada value lena hai taaki maxmimum progress ka track rakh sake
                ptr2 = max(ptr2, ptr1 + 1);
            }
            //use the without replacement pointer here
            if(ptr1 < lenS && s[ptr1] == t[i]) {
                ptr1++;
            }
            if(ptr2 == lenS) return true;
        }
        return ptr2 == lenS;
    }
};