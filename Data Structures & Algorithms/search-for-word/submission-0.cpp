class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        for (int r = 0; r < board.size(); r++)
            for (int c = 0; c < board[0].size(); c++)
                if (dfs(board, word, r, c, 0)) return true;            // 以 (r, c) 當起點，從 word 的第 0 個字母開始
        return false;
    }

private:
    bool dfs(vector<vector<char>>& board, string& word, int r, int c, int k) {
        if (k == word.size()) return true;                     // 拼完了
        if (r < 0 || r == board.size() || c < 0 || c == board[0].size()) return false;  // 越界：r 和 c 各有兩種越界情況
        if (board[r][c] != word[k]) return false;                    // 字母不符

        char tmp = board[r][c];
        board[r][c] = '#';                        // choose：標記走過
        bool found = dfs(board, word, r + 1, c, k + 1) || dfs(board, word, r - 1, c, k + 1) 
        || dfs(board, word, r, c - 1, k + 1) || dfs(board, word, r, c + 1, k +1);                  // 另外三個方向
        board[r][c] = tmp;                        // unchoose：還原
        return found;
    }
};