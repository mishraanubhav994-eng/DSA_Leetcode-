class Solution {
public:
    int scoreOfString(string s) {
        int ans =0;
       for(int i =0; i <s.size(); i++){
        if(i+1<s.size()){
            ans = ans + abs(s[i+1]-s[i]);
        }
        
       }
       return ans;
    }
};