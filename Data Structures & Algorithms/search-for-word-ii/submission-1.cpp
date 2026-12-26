class Solution {
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for (string& w : words) insert(w);            // ① 把 w 放進樹裡

        for (int r = 0; r < board.size(); r++)           // ② 有幾列
            for (int c = 0; c < board[0].size(); c++)       // ③ 有幾行
                dfs(board, r, c, root);      // ④ 從這一格、樹的起點出發
        return res;
    }
private:
    struct Node {
        Node* children[26] = {};
        string word;                               // ⑤ 存整個單字，型態是什麼？
    };
    Node* root = new Node();
    vector<string> res;                                    // ⑥ 和 findWords 的回傳型態一樣

    void insert(const string& word) {
        Node* cur = root;
        for(char c : word){
            int i = c - 'a';
            if(!cur->children[i]){
                cur->children[i] = new Node();
            } 
            cur = cur->children[i];
        }
        cur->word = word;                        // ⑦ 以前是 isEnd = true，現在存單字
    }

    void dfs(vector<vector<char>>& board, int r, int c, Node* cur) {
        if (r < 0 || r == board.size() || c < 0 || c == board[0].size()) return;      // a. 超出邊界
        char ch = board[r][c];
        if (ch == '#') return;              // b. 這格走過了

        int i = ch - 'a';
        if (!cur->children[i]) return;      // 樹上沒有這個字母，沒有單字這樣開頭
        cur = cur->children[i];                          // c. 樹也往下走一步

        if (cur->word != "") {              // 有單字在這裡結束
            res.push_back(cur->word);             // d. 放進哪個單字？
            cur->word = "";                // e. 清空，避免重複放
        }                                   // 注意這裡沒有 return

        board[r][c] = '#';                  // f. 標記走過
        dfs(board, r - 1, c, cur);              // g. 四個方向各呼叫一次 dfs，最後一個參數傳什麼？
        dfs(board, r + 1, c, cur); 
        dfs(board, r, c - 1, cur); 
        dfs(board, r, c + 1, cur); 
        board[r][c] = ch;                  // h. 還原
    }
};
