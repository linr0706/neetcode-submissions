class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int rows = board.size(), cols = board[0].size();
        for (int c = 0; c < cols; c++) {
            dfs(board, 0, c);                              // ① 上邊
            dfs(board, rows - 1, c);                       // ② 下邊
        }
        for (int r = 0; r < rows; r++) {
            dfs(board, r, 0);                              // ③ 左邊
            dfs(board, r, cols - 1);                              // ④ 右邊
        }

        for (int r = 0; r < rows; r++)
            for (int c = 0; c < cols; c++) {
                if (board[r][c] == 'O') board[r][c] = 'X';        // ⑤ 還是 O 的 → 被包住了
                else if (board[r][c] == '#') board[r][c] = 'O';   // ⑥ # → 變回 O
            }
        }
private:
    void dfs(vector<vector<char>>& board, int r, int c){
        if(board[r][c] == 'X') return;
        board[r][c] = '#';
        int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        for (auto& d : dir) {
            int nr = r + d[0], nc = c + d[1];
            // 檢查 (nr, nc)，可以走就填數字、放進 queue
            if (nr < 0 || nr == board.size() || nc < 0 || nc == board[0].size()) continue;
            if(board[nr][nc] == 'O') dfs(board, nr, nc);
            else continue;
        }
    }
};
