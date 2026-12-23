class MedianFinder {
public:
     priority_queue<int>maxHeap;
     priority_queue<int,vector<int>,greater<int>>minHeap;
    
    void addNum(int num) {
        if(maxHeap.size() == 0 || num<maxHeap.top()) maxHeap.push(num);
        else minHeap.push(num);

        if(maxHeap.size() == minHeap.size()+2){
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        }
        if(maxHeap.size() +2 == minHeap.size()){
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }
    }
    
    double findMedian() {
        if(maxHeap.size()>minHeap.size()) return maxHeap.top();
        else if(minHeap.size()>maxHeap.size()) return minHeap.top();
        else return (maxHeap.top() + minHeap.top())/2.0;
    }
};

