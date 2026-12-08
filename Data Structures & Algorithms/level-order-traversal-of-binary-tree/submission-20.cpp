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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> res;
        dfs(root, 0, res);
        return res;
    }
private:
    void dfs(TreeNode* node, int depth, vector<vector<int>>& res) {
        if (node == nullptr) return;
        if (depth == (int)res.size()) res.emplace_back();   // 第一次走到這個深度 → 開新的一層
        res[depth].push_back(node->val);                     // 先左後右，所以同一層的值自然是左到右
        dfs(node->left, depth + 1, res);
        dfs(node->right, depth + 1, res);
    }
};
