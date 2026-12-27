/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(node == nullptr) return nullptr;
        if(copy.count(node) == 1) return copy[node];

        Node* newNode = new Node(node->val);                  // ① 建新節點
        copy[node] = newNode;                       // ② 放進表：舊的 → 新的
        for (Node* nb : node->neighbors) {                 // ③ 走過舊節點的每個鄰居
            newNode->neighbors.push_back(cloneGraph(nb));     // ④ 誰的鄰居？放進什麼？
        }
        return newNode;                            // ⑤
    }
private:
    unordered_map<Node*, Node*> copy;   // 舊節點 → 新節點             
};

