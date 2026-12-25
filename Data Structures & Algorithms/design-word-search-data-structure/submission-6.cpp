class WordDictionary {
public:
    void addWord(const string& word) {
        Node* cur = root;
        for (char c : word) {
            Node*& next = cur->children[c - 'a'];
            if (!next) next = new Node();
            cur = next;
        }
        cur->isEnd = true;
    }

    bool search(const string& word) {
        return dfs(root, word, 0);
    }

private:
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };
    Node* root = new Node();

    bool dfs(Node* cur, const string& word, int i) {
        for (; i < (int)word.size(); i++) {          // 一般字母只有一條路，用迴圈走就好
            if (word[i] == '.') {                    // 遇到 . 才需要分岔，才用遞迴
                for (Node* next : cur->children)
                    if (next && dfs(next, word, i + 1)) return true;
                return false;
            }
            cur = cur->children[word[i] - 'a'];
            if (!cur) return false;
        }
        return cur->isEnd;
    }
};
