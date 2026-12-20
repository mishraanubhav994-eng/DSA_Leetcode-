class Solution {
public:
    int maxFreqSum(string s) {
       vector<int>check(26,0);
       for(int i=0; i<s.size(); i++){
          check[s[i]-'a']++;
       }
       
       vector<int>vowel;
       vector<int>conso;
       vowel.push_back(check[0]);
       vowel.push_back(check[4]);
       vowel.push_back(check[8]);
       vowel.push_back(check[14]);
       vowel.push_back(check[20]);
       for(int i=0; i<26; i++){
        if(i != 0 && i != 4 && i != 8 && i != 14 && i != 20){
            conso.push_back(check[i]);
        }
       }
       sort(conso.begin(), conso.end());
       int x = conso.size();
       int y = conso[x-1];
       int ans =0;
       sort(vowel.begin(),vowel.end());
       ans = vowel[4] + y;
       return ans ;
        
    }
};