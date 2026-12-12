class Solution {
public:
    //things learnt from this question is stable_sort
    static bool compare(string a, string b) { return a.size() < b.size(); }
    string arrangeWords(string text) {
        text[0] = tolower(text[0]);
        vector<string> words;
        stringstream ss(text);
        string token = "";
        while (ss >> token) {
            words.push_back(token);
        }
        stable_sort(words.begin(), words.end(), compare);
        int len = words.size();
        string sentence = "";
        for (int i = 0; i < len; i++) {
            if (i > 0)
                sentence += " ";
            sentence += words[i];
        }
        sentence[0] = toupper(sentence[0]);
        return sentence;
    }
};