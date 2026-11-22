class Solution {
public:
    int minChanges(string s) {
        //s has even length 
        //string is beautiful if each substr is even in length each subtr only contains either 1 or 0 
        //we can change any character from s to 0 or 1 
        //return min number of changes required 
        int len = s.size();
        int count = 0;
        for(int i=0;i<len-1 ;i+=2){
            if(s[i] != s[i+1]) count++;
        }
        return count;
    }
};