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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return build(preorder, inorder, INT_MAX);           // INT_MAX 不會出現在樹裡 = 整棵樹沒有停止點
    }
private:
    int preIdx = 0, inIdx = 0;
    TreeNode* build(vector<int>& preorder, vector<int>& inorder, int stop) {
        if (inIdx == (int)inorder.size() || inorder[inIdx] == stop) return nullptr;  // 中序走到 stop → 這棵子樹結束
        TreeNode* root = new TreeNode(preorder[preIdx++]);
        root->left = build(preorder, inorder, root->val);   // 左子樹在中序裡一碰到自己就結束
        inIdx++;                                            // 左子樹建完，中序輪到自己，跳過
        root->right = build(preorder, inorder, stop);       // 右子樹沿用父母的停止點
        return root;
    }
};
