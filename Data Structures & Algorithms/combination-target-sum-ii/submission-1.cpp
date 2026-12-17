class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        int n = candidates.size();
        nxt.assign(n, n);
        // 由後往前：跟後一個相同就沿用它的 nxt，不同就是 i+1
        for (int i = n - 2; i >= 0; i--)
            nxt[i] = (candidates[i] == candidates[i + 1]) ? nxt[i + 1] : i + 1;
        dfs(candidates, 0, target);
        return res;
    }

private:
    vector<vector<int>> res;
    vector<int> path;
    vector<int> nxt;   // nxt[i] = 下一個跟 candidates[i] 不同的位置

    void dfs(const vector<int>& c, int i, int remain) {
        if (remain == 0) { res.push_back(path); return; }
        if (i == (int)c.size() || c[i] > remain) return;

        path.push_back(c[i]);
        dfs(c, i + 1, remain - c[i]);
        path.pop_back();

        dfs(c, nxt[i], remain);   // 不拿：O(1) 跳過所有相同的數字，取代 while
    }
};