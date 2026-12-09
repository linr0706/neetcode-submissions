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
    int goodNodes(TreeNode* root) {
        return dfs(root, root->val);
    }
private:
    int dfs(TreeNode* node, int maxSoFar) {
        int good = 0;
        if(node == nullptr){
            return 0;
        }
        else if(node->val >= maxSoFar){
            good = 1;
            maxSoFar = node->val;
            return dfs(node->left, maxSoFar) + dfs(node->right, maxSoFar) + good;
        }
        else{
            return dfs(node->left, maxSoFar) + dfs(node->right, maxSoFar) + good;
        }
    }
};
