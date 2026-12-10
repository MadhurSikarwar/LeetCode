class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        unordered_set<char> allowedSt;
        for(auto ch : allowed){
            allowedSt.insert(ch);
        }
        int count = 0;
        for(auto word : words){
            bool flag = true;
            for(int i=0;i<word.size();i++){
                if(allowedSt.count(word[i]) == 0){
                    flag = false;
                }
            }
            if(flag == true) count++;
        }
        return count;
    }
};