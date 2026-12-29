class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int rows = board.size(), cols = board[0].size();
        for (int c = 0; c < cols; c++) {
            dfs(board, 0, c);
            dfs(board, rows - 1, c);
        }
        for (int r = 0; r < rows; r++) {
            dfs(board, r, 0);
            dfs(board, r, cols - 1);
        }
        for (auto& row : board)
            for (char& ch : row)                 // & 讓 ch 就是格子本身，改 ch 等於改 board
                ch = (ch == '#') ? 'O' : 'X';    // 只有 # 是安全的，其他全部變 X
    }

private:
    void dfs(vector<vector<char>>& board, int r, int c) {
        if (r < 0 || r == (int)board.size() || c < 0 || c == (int)board[0].size() || board[r][c] != 'O') return;
        board[r][c] = '#';
        dfs(board, r + 1, c);                    // 直接走，能不能走由下一層自己檢查
        dfs(board, r - 1, c);
        dfs(board, r, c + 1);
        dfs(board, r, c - 1);
    }
};
