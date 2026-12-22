class Solution {
public:
    string reverseWords(string s) {
        vector<string> words;
        stringstream str(s);
        string word;

        while(str >> word) {
            words.push_back(word);
        }
        int n = words.size();
        string result;

        for(int i = n - 1; i >= 0; i--) {
            if(i != n - 1){
                result += " ";
            }
            result += words[i];
        }
        return result;
    }
};