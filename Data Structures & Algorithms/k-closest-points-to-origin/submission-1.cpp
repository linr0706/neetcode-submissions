class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int, int>> pq;            // 堆裡每個元素是 {距離平方, 點的編號}
        for (int i = 0; i < points.size(); i++) {
            int d = points[i][0] * points[i][0] + points[i][1] * points[i][1];   // ① 第 i 個點的 x*x + y*y
            pq.push({d, i});                             // ② 放進一個 pair
            if (pq.size() > k) pq.pop();                        // ③ 超過 k 個就踢掉
        }
        vector<vector<int>> res;
        while (!pq.empty()) {                                 // ④ 把堆裡剩下的全部拿出來
            res.push_back(points[pq.top().second]);               // ⑤ 用編號找回原本的點
            pq.pop();
        }
        return res;
    }
};

