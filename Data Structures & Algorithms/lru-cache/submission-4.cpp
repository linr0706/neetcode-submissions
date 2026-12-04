struct Node {
    int key, value;
    Node* prev;
    Node* next;
    Node(int k, int v) : key(k), value(v), prev(nullptr), next(nullptr) {}
};

class LRUCache {
public:
    LRUCache(int capacity) : cap(capacity) {
        head = new Node(0, 0);
        tail = new Node(0, 0);
        head->next = tail;
        tail->prev = head;
    }

    ~LRUCache() {                                   // 釋放所有節點
        Node* cur = head;
        while (cur) {
            Node* next = cur->next;
            delete cur;
            cur = next;
        }
    }

    int get(int key) {
        auto it = map.find(key);                    // 只查一次 map
        if (it == map.end()) return -1;
        moveToFront(it->second);
        return it->second->value;
    }

    void put(int key, int value) {
        auto it = map.find(key);
        if (it != map.end()) {                      // 已存在：更新並移到最前
            it->second->value = value;
            moveToFront(it->second);
            return;
        }
        if ((int)map.size() == cap) {               // 滿了：丟掉最舊的
            Node* lru = tail->prev;
            remove(lru);
            map.erase(lru->key);
            delete lru;                             // 釋放記憶體
        }
        Node* node = new Node(key, value);
        map[key] = node;
        insertFront(node);
    }

private:
    int cap;
    unordered_map<int, Node*> map;
    Node* head;
    Node* tail;

    void remove(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }
    void insertFront(Node* node) {
        node->prev = head;
        node->next = head->next;
        head->next->prev = node;
        head->next = node;
    }
    void moveToFront(Node* node) {
        remove(node);
        insertFront(node);
    }
};
