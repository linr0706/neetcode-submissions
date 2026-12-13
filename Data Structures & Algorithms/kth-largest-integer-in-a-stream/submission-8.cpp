class KthLargest {
public:
    KthLargest(int k, vector<int>& nums) {// 建構子
        this->k = k;  // 左邊是成員 k，右邊是參數 k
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
    priority_queue<int, vector<int>, greater<int>> pq;  //greater<int>()(a, b)等於 a > b
    int k;                                                // 要留幾個
};
