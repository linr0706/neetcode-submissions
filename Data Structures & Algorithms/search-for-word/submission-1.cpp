class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(), n = board[0].size();
        if ((int)word.size() > m * n) return false;          // 單字比格子還多，不可能

        int cnt[128] = {};
        for (auto& row : board) for (char ch : row) cnt[(unsigned char)ch]++;
        for (char ch : word)                                  // 某個字母不夠用 → 直接 false
            if (--cnt[(unsigned char)ch] < 0) return false;

        // 從比較少見的那一端開始搜，起點少、分支早被剪掉
        int front = 0, back = 0;
        for (auto& row : board) for (char ch : row) { front += ch == word[0]; back += ch == word.back(); }
        if (front > back) reverse(word.begin(), word.end());

        for (int r = 0; r < m; r++)
            for (int c = 0; c < n; c++)
                if (dfs(board, word, r, c, 0)) return true;
        return false;
    }

private:
    bool dfs(vector<vector<char>>& board, const string& word, int r, int c, int k) {
        if (k == (int)word.size()) return true;
        if (r < 0 || r >= (int)board.size() || c < 0 || c >= (int)board[0].size()) return false;
        if (board[r][c] != word[k]) return false;
        char tmp = board[r][c];
        board[r][c] = '#';
        bool found = dfs(board, word, r + 1, c, k + 1) || dfs(board, word, r - 1, c, k + 1)
                  || dfs(board, word, r, c + 1, k + 1) || dfs(board, word, r, c - 1, k + 1);
        board[r][c] = tmp;
        return found;
    }
};