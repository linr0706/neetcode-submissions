class Solution {
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for (const string& w : words) insert(w);
        for (int r = 0; r < (int)board.size(); r++)
            for (int c = 0; c < (int)board[0].size(); c++)
                dfs(board, r, c, root);
        return move(res);
    }

private:
    struct Node {
        Node* children[26] = {};
        int cnt = 0;                 // 還有幾個小孩
        string word;
    };
    Node* root = new Node();
    vector<string> res;

    void insert(const string& word) {
        Node* cur = root;
        for (char c : word) {
            Node*& next = cur->children[c - 'a'];
            if (!next) {
                next = new Node();
                cur->cnt++;
            }
            cur = next;
        }
        cur->word = word;
    }

    void dfs(vector<vector<char>>& board, int r, int c, Node* parent) {
        if (r < 0 || r == (int)board.size() || c < 0 || c == (int)board[0].size()) return;
        char ch = board[r][c];
        if (ch == '#') return;
        Node*& cur = parent->children[ch - 'a'];   // & 讓最後的 cur = nullptr 真的改到 parent 那一格
        if (!cur) return;

        if (!cur->word.empty()) {
            res.push_back(cur->word);
            cur->word.clear();
        }

        board[r][c] = '#';
        dfs(board, r + 1, c, cur);
        dfs(board, r - 1, c, cur);
        dfs(board, r, c + 1, cur);
        dfs(board, r, c - 1, cur);
        board[r][c] = ch;

        if (cur->cnt == 0) {         // 單字拿走了、下面也沒有小孩，這個節點沒用了
            delete cur;
            cur = nullptr;
            parent->cnt--;           // 上一層少一個小孩，可能也會跟著被剪掉
        }
    }
};