class MedianFinder {
public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        lo.push(num);
        hi.push(lo.top());   // 把左邊最大的複製到右邊
        lo.pop();            // ← 少了這行：要從左邊拿掉
        if(lo.size() < hi.size()){
            lo.push(hi.top());
            hi.pop();
        }
    }
    
    double findMedian() {
        if (lo.size() == hi.size()) return (lo.top()+hi.top()) / 2.0;//兩邊一樣多：兩個堆頂的平均
        return lo.top();                  // ⑤ 否則：左邊多一個，中位數在哪？
    }

private:
    priority_queue<int> lo;
    priority_queue<int, vector<int>, greater<int>> hi;
};
