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
        oldToNew[nullptr] = nullptr;
        for (Node* cur = head; cur != nullptr; cur = cur->next) {
            Node* copy = getCopy(oldToNew, cur);
            copy->next = getCopy(oldToNew, cur->next);       // 還沒建就現在建
            copy->random = getCopy(oldToNew, cur->random);   // 指向後面也沒關係
        }
        return oldToNew[head];
    }
private:
    // 有就拿現成的，沒有就建一個新的再記起來
    Node* getCopy(unordered_map<Node*, Node*>& oldToNew, Node* old) {
        auto it = oldToNew.find(old);
        if (it != oldToNew.end()) return it->second;
        Node* copy = new Node(old->val);
        oldToNew[old] = copy;
        return copy;
    }
};
