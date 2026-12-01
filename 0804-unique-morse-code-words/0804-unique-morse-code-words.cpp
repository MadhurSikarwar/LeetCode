class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        //khud nhi banaya hai hash map copy kiya hai discussions se lmfao
        vector<string> morse = {
            ".-", "-...", "-.-.", "-..", ".", "..-.",
            "--.", "....", "..", ".---", "-.-", ".-..",
            "--", "-.", "---", ".--.", "--.-", ".-.",
            "...", "-", "..-", "...-", ".--", "-..-",
            "-.--", "--.."
        };
        set<string> s;
        for (int i = 0; i < words.size(); i++) {
            string code = "";
            for (int j = 0; j < words[i].size(); j++) {
                code += morse[words[i][j] - 'a'];
            }
            s.insert(code);
        }
        return s.size();
    }
};