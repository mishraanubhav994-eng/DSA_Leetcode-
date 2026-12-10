class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
         int x=0;
         int y=0;
         int totalsum=0;
         for(int i=0; i<arr.size(); i++){
            int sum=0;
             for(int j=i; j<arr.size(); j++){
                sum+=arr[j];
                 if((i-j+1)%2!=0 || i-j == 0){
                    totalsum+=sum;
                 }
             }
         }
         return totalsum ;
    }
};