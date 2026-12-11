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
        int best = root->val;                       // ① 初始值（不能是 0）
        gain(root, best);
        return best;                           // ② 答案是哪個？
    }
private:
    int gain(TreeNode* node, int& best) {
        if (node == nullptr) return 0;      // ③ 空節點
        int left  = max(0, gain(node->left, best));// ④ 左邊增益，負的當 0
        int right = max(0, gain(node->right, best));// ⑤ 右邊增益，負的當 0
        best = max(best, node->val + left + right);      // ⑥ 以 node 為最高點的路徑
        return node->val + max(left, right);             // ⑦ 給父母：只能選一邊
    }
};
