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
    bool isBalanced(TreeNode* root) {
        bool ok = true;        // 先假設平衡
        dfs(root, ok);         // 走過每個節點，發現不平衡就把 ok 改成 false
        return ok;             // 回傳結果
    }
    int dfs(TreeNode* root, bool& ok){ //回傳高度
        if (root == nullptr) return 0;
        int leftDepth = dfs(root->left, ok);
        int rightDepth = dfs(root->right, ok);
        if (abs(leftDepth - rightDepth) > 1) ok = false;
        return max(leftDepth,rightDepth)+1;
    }
};

