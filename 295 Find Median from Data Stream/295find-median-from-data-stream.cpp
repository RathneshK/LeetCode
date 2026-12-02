class MedianFinder {
public:
    priority_queue<int> lmax;
    priority_queue<int, vector<int>, greater<int>> rmin;

    MedianFinder() {    
    }
    
    void addNum(int num) {
        lmax.push(num);
        rmin.push(lmax.top());
        lmax.pop();

        if(lmax.size()<rmin.size()){
            lmax.push(rmin.top());
            rmin.pop();
        } 
    }
    
    double findMedian() {
        if(lmax.size()==rmin.size()) return float (lmax.top()+rmin.top())/2;
        else return lmax.top();
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */