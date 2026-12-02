/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (!head) return nullptr;

        // ① 每個節點後面插入它的複製：A → A' → B → B' → C → C'
        for (Node* cur = head; cur; cur = cur->next->next) {
            Node* copy = new Node(cur->val);
            copy->next = cur->next;
            cur->next = copy;
        }

        // ② 設定 random：X 的複製就在 X 的下一個，所以 X->random 的複製是 X->random->next
        for (Node* cur = head; cur; cur = cur->next->next) {
            if (cur->random) cur->next->random = cur->random->next;
        }

        // ③ 拆成兩條：舊的還原，新的串起來
        Node* newHead = head->next;
        for (Node* cur = head; cur; cur = cur->next) {
            Node* copy = cur->next;
            cur->next = copy->next;                          // 舊節點跳過複製，接回原本的下一個
            if (copy->next) copy->next = copy->next->next;   // 複製接到下一個複製
        }
        return newHead;
    }
};
