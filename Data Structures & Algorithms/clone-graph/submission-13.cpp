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
        if (!node) return nullptr;
        Node*& newNode = copy[node];         // 只查一次表；& 讓 newNode 就是表裡那一格
        if (newNode) return newNode;         // 已經複製過
        newNode = new Node(node->val);       // 建好的同時也放進表了，要在走鄰居之前
        for (Node* nb : node->neighbors)
            newNode->neighbors.push_back(cloneGraph(nb));
        return newNode;
    }

private:
    unordered_map<Node*, Node*> copy;        // 舊節點 → 新節點，每一層共用
};
