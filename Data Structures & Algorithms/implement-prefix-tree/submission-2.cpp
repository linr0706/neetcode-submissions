class PrefixTree {
public:
    PrefixTree() {
        
    }
    
    void insert(string word) {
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
        Node* cur = root;
        for(char c : word){
            int i = c - 'a';
            if(!cur->children[i]){
                return false;
            } 
            cur = cur->children[i];
        }
        return cur->isEnd;
    }
    
    bool startsWith(string prefix) {
        Node* cur = root;
        for(char c : prefix){
            int i = c - 'a';
            if(!cur->children[i]){
                return false;
            } 
            cur = cur->children[i];
        }
        return true;
    }
private:
    struct Node {
        Node* children[26] = {};   // 26 個指標，一開始都是 nullptr
        bool isEnd = false;        // 有沒有單字在這裡結束，就是圖上的 *
    };
    Node* root = new Node();       // 整棵樹的起點
};
