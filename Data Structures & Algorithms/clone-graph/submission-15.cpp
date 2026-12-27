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
        Node*& newNode = copy[node->val];
        if (newNode) return newNode;
        newNode = new Node(node->val);
        newNode->neighbors.reserve(node->neighbors.size());   // 先留好空間，push_back 不用一直搬家
        for (Node* nb : node->neighbors)
            newNode->neighbors.push_back(cloneGraph(nb));
        return newNode;
    }

private:
    Node* copy[101] = {};   // val 是 1～100 且不重複，用陣列代替 unordered_map
};