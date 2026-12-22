class Solution {
public:
    string toLowerCase(string s) {
        for(int i=0; i<s.size(); i++){
            if(64 < s[i] && s[i] < 91){
                s[i] = s[i] + 32;
            }
        }
        return s;
    }
};