class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        auto dist = [](const vector<int>& p) { return p[0] * p[0] + p[1] * p[1]; };
        nth_element(points.begin(), points.begin() + k - 1, points.end(),
                    [&](const vector<int>& a, const vector<int>& b) { return dist(a) < dist(b); }); //lambda比較器
        // 執行完：第 k 近的點在索引 k-1，它前面的都比它近（順序不管）
        return vector<vector<int>>(points.begin(), points.begin() + k);   // 取前 k 個
    }
};
