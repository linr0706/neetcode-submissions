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
        stack<TreeNode*> st;
        TreeNode* cur = root;
        TreeNode* prev = nullptr;                   // 中序的上一個節點
        while (cur != nullptr || !st.empty()) {
            while (cur != nullptr) {                // 一路往左走到底，沿路放進 stack
                st.push(cur);
                cur = cur->left;
            }
            cur = st.top();
            st.pop();
            if (prev != nullptr && cur->val <= prev->val) return false;  // 必須嚴格遞增
            prev = cur;
            cur = cur->right;                       // 左邊和自己處理完，換右子樹
        }
        return true;
    }
};
