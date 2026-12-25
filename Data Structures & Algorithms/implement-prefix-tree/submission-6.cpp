class PrefixTree {
public:
    void insert(const string& word) {
        Node* cur = root;
        for (char c : word) {
            Node*& next = cur->children[c - 'a'];   // & 讓 next 就是那一格本身，改 next 等於改 children
            if (!next) next = new Node();
            cur = next;
        }
        cur->isEnd = true;
    }

    bool search(const string& word) {
        Node* node = walk(word);
        return node && node->isEnd;                 // 路存在，而且有字在這裡結束
    }

    bool startsWith(const string& prefix) {
        return walk(prefix) != nullptr;             // 路存在就好
    }

private:
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };
    Node* root = new Node();

    // 沿著 s 往下走，回傳最後的節點；中途斷掉回傳 nullptr
    Node* walk(const string& s) {
        Node* cur = root;
        for (char c : s) {
            cur = cur->children[c - 'a'];
            if (!cur) return nullptr;
        }
        return cur;
    }
};
