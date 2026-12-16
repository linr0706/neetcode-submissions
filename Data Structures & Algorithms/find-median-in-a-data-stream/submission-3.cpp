class MedianFinder {
public:
    void addNum(int num) {
        if (lo.empty() || num <= lo.top()) lo.push(num);   // 比左邊最大的小 → 屬於左半
        else hi.push(num);                                  // 否則屬於右半
        if (lo.size() > hi.size() + 1) {                    // 左邊多太多 → 搬一個到右邊
            hi.push(lo.top()); lo.pop();
        } 
        else if (hi.size() > lo.size()) {                 // 右邊比較多 → 搬一個回左邊
            lo.push(hi.top()); hi.pop();
        }
    }

    double findMedian() {
        if (lo.size() == hi.size()) return (lo.top() + hi.top()) / 2.0;
        return lo.top();
    }

private:
    priority_queue<int> lo;
    priority_queue<int, vector<int>, greater<int>> hi;
};
