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
    int goodNodes(TreeNode* root) {
        int count = 0;
        stack<pair<TreeNode*, int>> st;     // 每個節點跟「走到它時的路徑最大值」綁在一起
        st.push({root, INT_MIN});
        while (!st.empty()) {
            auto [node, maxSoFar] = st.top();
            st.pop();
            if (node->val >= maxSoFar) count++;
            int newMax = max(maxSoFar, node->val);
            if (node->left)  st.push({node->left, newMax});
            if (node->right) st.push({node->right, newMax});
        }
        return count;
    }
};
