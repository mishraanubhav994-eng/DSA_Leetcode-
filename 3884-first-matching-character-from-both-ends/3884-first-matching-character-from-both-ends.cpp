class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans = -1;
        for(int i=0; i<s.size(); i++){
            if(s[i] == s[s.size()-1-i]){
                ans = i;
                break;
            }
        }
        return ans;
    }
};