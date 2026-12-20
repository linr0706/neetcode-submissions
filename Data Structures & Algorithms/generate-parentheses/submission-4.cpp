class Solution {
public:
    vector<string> generateParenthesis(int n) {
        long long cat = 1;                         // 卡特蘭數 C(n) = 答案個數
        for (int k = 0; k < n; k++) cat = cat * 2 * (2 * k + 1) / (k + 2);
        res.reserve(cat);
        path.assign(2 * n, ' ');                   // 長度固定 2n，直接用索引寫入
        this->n = n;
        dfs(0, 0);
        return res;
    }

private:
    int n;
    vector<string> res;
    string path;

    void dfs(int open, int close) {
        if (close == n) { res.push_back(path); return; }
        int pos = open + close;                    // 目前要填的位置
        if (open < n)     { path[pos] = '('; dfs(open + 1, close); }
        if (close < open) { path[pos] = ')'; dfs(open, close + 1); }
        // 不需要 pop：下一次直接覆蓋 path[pos]
    }
};