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
    int kthSmallest(TreeNode* root, int k) {
        int ans = -1;
        inorder(root, k, ans);
        return ans;
    }
private:
    void inorder(TreeNode* node, int& k, int& ans) {   // k 用參考：整個遞迴共用同一個計數
        if (node == nullptr || k == 0) return;          // k == 0 代表已經找到，剩下的都不用走
        inorder(node->left, k, ans);
        if (k == 0) return;                             // 左子樹裡找到了，不要再數自己
        if (--k == 0) { ans = node->val; return; }
        inorder(node->right, k, ans);
    }
};
