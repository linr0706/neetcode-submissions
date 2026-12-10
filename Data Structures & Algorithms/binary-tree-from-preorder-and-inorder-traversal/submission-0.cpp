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
        for (int i = 0; i < inorder.size(); i++) {
            pos[inorder[i]] = i;             // ① 把「值 → 中序位置」存進表
        }
        return build(preorder, 0, inorder.size() - 1); // ② 一開始的中序範圍是整個陣列
    }

private:
    int preIdx = 0;                                // 下一個要用的前序位置
    unordered_map<int, int> pos;                   // ③ 表的型別：值 → 中序位置

    TreeNode* build(vector<int>& preorder, int inLeft, int inRight) {
        if (inLeft > inRight) return nullptr;   // ④ 這一段是空的
        int rootVal = preorder[preIdx];
        preIdx++;                                  // ⑤ preIdx 往後移一格
        TreeNode* root = new TreeNode(rootVal);
        int mid = pos[rootVal];
        root->left  = build(preorder, inLeft, mid - 1);   // ⑥ 左子樹的中序範圍
        root->right = build(preorder, mid + 1, inRight);   // ⑦ 右子樹的中序範圍
        return root;
    }
};
