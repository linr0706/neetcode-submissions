class KthLargest {
public:
    KthLargest(int k, vector<int>& nums) : k(k) {       // 初始化列表：成員 k = 參數 k
        vector<int> v = nums;
        if ((int)v.size() > k) {
            nth_element(v.begin(), v.begin() + k, v.end(), greater<int>());  
            // 平均 O(n) 把最大的 k 個移到前面
            v.resize(k);                                       // 只留這 k 個
        }
        pq = priority_queue<int, vector<int>, greater<int>>(greater<int>(), std::move(v));  
        // 一次建堆 O(k)
    }
    int add(int val) {
        if ((int)pq.size() == k && val <= pq.top()) return pq.top();  
        // 已滿且 val 不夠大：放進去也會馬上被 pop
        pq.push(val);
        if ((int)pq.size() > k) pq.pop();
        return pq.top();
    }
private:
    int k;
    priority_queue<int, vector<int>, greater<int>> pq;
};