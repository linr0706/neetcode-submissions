/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int maxPathSum(TreeNode* root) {
        vector<TreeNode*> order;
        vector<TreeNode*> st{root};
        while (!st.empty()) {                   // 先用 stack 走出「父母一定排在小孩前面」的順序
            TreeNode* node = st.back(); st.pop_back();
            order.push_back(node);
            if (node->left)  st.push_back(node->left);
            if (node->right) st.push_back(node->right);
        }
        unordered_map<TreeNode*, int> g;              // 每個節點的單邊增益
        int best = root->val;
        for (int i = (int)order.size() - 1; i >= 0; i--) {   // 倒著處理：小孩一定比父母先算好
            TreeNode* node = order[i];
            int left  = node->left  ? max(0, g[node->left])  : 0;
            int right = node->right ? max(0, g[node->right]) : 0;
            best = max(best, node->val + left + right);
            g[node] = node->val + max(left, right);
        }
        return best;
    }
};