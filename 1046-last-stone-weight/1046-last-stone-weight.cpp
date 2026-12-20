class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>pq;
        for(int x: stones){
            pq.push(x);
        }
        int ans =0;
        while(pq.size()>=2){
            int a = pq.top();
            pq.pop();
            int b = pq.top();
            pq.pop();
            int ans = abs(a-b);
            if(a != b){
                pq.push(abs(a-b));
            }
            
        }
        if(pq.size() == 0) return 0;
        else return pq.top();
    }
};