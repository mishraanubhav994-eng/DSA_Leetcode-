class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        long long ans = 0;
        for(int x:nums){
            ans = ans | x;
        }
        long long fin = ans*pow(2,nums.size()-1);
        return fin;
       
    }
};