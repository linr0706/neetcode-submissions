class KthLargest {
public:
    KthLargest(int k, vector<int>& nums) {// 建構子
        this->k = k;
        for (int x : nums){
            add(x);
        }
    }

    int add(int val) {
        pq.push(val);
        if(pq.size() > k){
            pq.pop();
        }
        return pq.top();
    }

private:
    priority_queue<int, vector<int>, greater<int>> pq;   // 最小堆
    int k;                                                // 要留幾個
};
