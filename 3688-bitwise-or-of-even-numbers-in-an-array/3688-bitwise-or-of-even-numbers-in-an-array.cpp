class Solution {
public:
    int evenNumberBitwiseORs(vector<int>& nums) {
        vector<int>even;
        for(int x: nums){
            if(x%2 ==0){
                even.push_back(x);
            }
        }
        int ans =0;
        for(int i=0; i<even.size(); i++){
            ans = ans | even[i];
        }
        return ans;
    }
};