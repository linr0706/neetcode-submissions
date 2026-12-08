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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;
        dfs(root, 0, res);
        return res;
    }
private:
    void dfs(TreeNode* node, int depth, vector<int>& res) {
        if (node == nullptr) return;
        if (depth == (int)res.size()) res.push_back(node->val);  // 第一次到這個深度 → 它就是最右邊
        dfs(node->right, depth + 1, res);   // 先右後左：每一層第一個碰到的一定是最右邊
        dfs(node->left, depth + 1, res);
    }
};
