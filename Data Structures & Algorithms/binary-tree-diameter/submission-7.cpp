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
    int diameterOfBinaryTree(TreeNode* root) {
        int best = 0;                 // 每次呼叫都從 0 開始，不會殘留上一次的結果
        depth(root, best);
        return best;
    }

private:
    // 回傳這個節點的深度；順便用「左深度 + 右深度」更新 best
    int depth(TreeNode* node, int& best) {      // & ：改的是外面那個 best
        if (!node) return 0;
        int l = depth(node->left, best);
        int r = depth(node->right, best);
        best = max(best, l + r);
        return max(l, r) + 1;
    }
};
