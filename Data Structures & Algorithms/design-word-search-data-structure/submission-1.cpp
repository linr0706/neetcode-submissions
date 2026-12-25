class WordDictionary {
public:
    WordDictionary() {
        
    }
    
    void addWord(string word) {
        Node* cur = root;
        for(char c : word){
            int i = c - 'a';
            if(!cur->children[i]){
                cur->children[i] = new Node();
            } 
            cur = cur->children[i];
        }
        cur->isEnd = true; //代表有字在這邊結束
    }
    
    bool search(string word) {
        return dfs(root, word, 0);
    }
private:
    struct Node {
        Node* children[26] = {};   // 26 個指標，一開始都是 nullptr
        bool isEnd = false;        // 有沒有單字在這裡結束，就是圖上的 *
    };
    Node* root = new Node();       // 整棵樹的起點
    
    bool dfs(Node* cur, const string& word, int i) {
        if (i == word.size()) return cur->isEnd;          // ① 字元看完了
        if (word[i] == '.') {
            for (int k = 0; k < 26; k++) {
                if (!cur->children[k]) continue;                 // ② 這格沒有節點，跳過
                if (dfs(cur->children[k], word, i + 1)) return true;   // ③ ④ 往下一層
            }
            return false;                            // ⑤ 26 格都試完了
        }

        int k = word[i] - 'a';                     // 一般字母，只有一條路
        if (!cur->children[k]) return false;
        return dfs(cur->children[k], word, i + 1);                // ⑥ ⑦ 往下一層
    }
};
