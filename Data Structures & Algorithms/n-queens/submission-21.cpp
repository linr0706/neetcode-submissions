class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        board.assign(n, string(n, '.'));
        full = (1 << n) - 1;                      // n 個 1，每個位元代表一行
        dfs(0, 0, 0, 0);
        return move(res);
    }

private:
    vector<vector<string>> res;
    vector<string> board;
    int full;

    // 三個整數的第 c 個位元是 1，代表這一列的第 c 行被直線 / ↘ / ↙ 擋住
    void dfs(int r, int cols, int d1, int d2) {
        if (cols == full) { res.push_back(board); return; }   // 每一行都有皇后了
        int open = full & ~(cols | d1 | d2);      // 還是 1 的位置都可以放
        while (open) {
            int bit = open & -open;               // 取出最右邊的 1
            open -= bit;
            int c = __builtin_ctz(bit);           // 這個 1 在第幾位，就是第幾行
            board[r][c] = 'Q';
            dfs(r + 1, cols | bit, (d1 | bit) << 1, (d2 | bit) >> 1);  // 到下一列，兩種斜線各偏一格
            board[r][c] = '.';
        }
    }
};
