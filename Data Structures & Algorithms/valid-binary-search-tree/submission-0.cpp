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
    bool isValidBST(TreeNode* root) {
        return dfs(root, LLONG_MIN, LLONG_MAX);
    }

private:
    bool dfs(TreeNode* node, long long low, long long high) {
    if (node == nullptr) return true;                          // ① 空節點
    if (node->val <= low || node->val >= high) return false;     // ② node->val 不在 (low, high) 裡面
    return dfs(node->left, low, node->val)              // ③ 往左：哪個邊界換成 node->val？
        && dfs(node->right, node->val, high);           // ④ 往右：哪個邊界換成 node->val？
    }
};
