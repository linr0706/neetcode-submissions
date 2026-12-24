class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        board.assign(n, string(n, '.'));
        col.assign(n, false);
        diag1.assign(2 * n - 1, false);              // 每個方向都有 2n-1 條斜線
        diag2.assign(2 * n - 1, false);
        dfs(0, n);
        return move(res);
    }

private:
    vector<vector<string>> res;
    vector<string> board;
    vector<bool> col, diag1, diag2;                  // 這一行 / 這條斜線有沒有皇后

    void dfs(int r, int n) {
        if (r == n) { res.push_back(board); return; }
        for (int c = 0; c < n; c++) {
            int a = r - c + n - 1;                   // ↘ 的編號，+ n - 1 避免負數
            int b = r + c;                           // ↙ 的編號
            if (col[c] || diag1[a] || diag2[b]) continue;   // 只看 3 個紀錄，取代 isValid
            board[r][c] = 'Q';
            col[c] = diag1[a] = diag2[b] = true;
            dfs(r + 1, n);
            col[c] = diag1[a] = diag2[b] = false;    // 撤銷時三個紀錄也要還原
            board[r][c] = '.';
        }
    }
};
