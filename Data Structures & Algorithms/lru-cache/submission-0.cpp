struct Node {
    int key, value;
    Node* prev;
    Node* next;
    Node(int k, int v) : key(k), value(v), prev(nullptr), next(nullptr) {}
};

class LRUCache {
public:
    LRUCache(int capacity) {
        cap = capacity;
        head = new Node(0,0); //建一個 key = 0、value = 0 的節點
        tail = new Node(0,0);
        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) {
        if(map.count(key) == 0) return -1;
        remove(map[key]);
        insertFront(map[key]);
        return map[key]->value;
    }
    
    void put(int key, int value) {
        if(map.count(key) == 1){
            map[key]->value = value;
            remove(map[key]);
            insertFront(map[key]);
            return;
        }

        if(map.size() == cap){
            map.erase(tail->prev->key);
            remove(tail->prev);
        }

        Node* node = new Node(key, value);
        map[key] = node;
        insertFront(node);
    }

private:
    int cap;                          // 容量
    unordered_map<int, Node*> map;    // key → 節點的位置（問題 3）
    Node* head;                       // 假的頭
    Node* tail;                       // 假的尾

    void remove(Node* node){
        node->prev->next = node->next;
        node->next->prev = node->prev;
    };
    void insertFront(Node* node){
        node->prev = head;
        node->next = head->next;
        head->next->prev = node;
        head->next = node;
    };
};

