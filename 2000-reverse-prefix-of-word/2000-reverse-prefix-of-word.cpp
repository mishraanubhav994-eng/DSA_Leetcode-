
class Solution {
public:
    string reversePrefix(string word, char ch) {
        int index = -1;

        for(int i = 0; i < word.size(); i++) {
            if(word[i] == ch) {
                index = i;
                break;
            }
        }

        string s = "";

        if(index != -1) {
            for(int i = index; i >= 0; i--) {
                s.push_back(word[i]);
            }
        }

        for(int i = index + 1; i < word.size(); i++) {
            s.push_back(word[i]);
        }

        return s;
    }
};
