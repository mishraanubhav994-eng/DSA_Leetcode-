class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,pair<int,int>>>pq;
        for(int i=0; i<points.size(); i++){
            int x = points[i][0];
            int y = points[i][1];
            int dis = x*x + y*y;
            pq.push({dis,{x,y}});
            if(pq.size()>k) pq.pop();
        }
        vector<vector<int>>ans;
        while(pq.size()>0){
            pair<int,pair<int,int>> point = pq.top();
            pq.pop();
            int x = point.second.first;
            int y = point.second.second;
            ans.push_back({x,y});
        }
        return ans;
    }
};