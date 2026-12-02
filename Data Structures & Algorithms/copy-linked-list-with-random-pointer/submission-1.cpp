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
        unordered_map<Node*, Node*> oldToNew;
        oldToNew[nullptr] = nullptr;   // 事先放一筆，第二遍查到 nullptr 時直接得到 nullptr

        for (Node* cur = head; cur != nullptr; cur = cur->next) {
            oldToNew[cur] = new Node(cur->val);         // 舊節點 cur → 它的新節點（只複製值）
        }
        for (Node* cur = head; cur != nullptr; cur = cur->next) {
            oldToNew[cur]->next = oldToNew[cur->next];// 新的 next ＝ 舊的 next 對應的新節點
            oldToNew[cur]->random = oldToNew[cur->random];// 新的 random ＝ 舊的 random 對應的新節點
        }
        return oldToNew[head];
    }
};
