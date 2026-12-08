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
    vector<vector<int>> res;              // ① 宣告結果
    if (root == nullptr) return res;      // ② 空樹直接回傳
    queue<TreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        vector<int> level;        // ③ 宣告這一層的 vector（取代 depth++）
        int levelSize = q.size();
        for (int i = 0; i < levelSize; i++) {
            TreeNode* node = q.front();
            q.pop();
            level.push_back(node->val);    // ④ 把 node 的值放進這一層
            if (node->left)  q.push(node->left);
            if (node->right) q.push(node->right);
        }
        res.push_back(level);             // ⑤ 這一層處理完，放進結果
    }
    return res;                           // ⑥ 回傳結果
    }
};
