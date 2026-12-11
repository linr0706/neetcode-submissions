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

class Codec {
public:
    string serialize(TreeNode* root) {
        string out;
        ser(root, out);
        return out;
    }
    TreeNode* deserialize(string data) {
        int i = 0;                                    // 目前讀到字串的第幾個字元
        return des(data, i);
    }
private:
    void ser(TreeNode* node, string& out) {
        if (node == nullptr) { out += 'N'; out += ' '; return; }
        out += to_string(node->val);
        out += ' ';                                   // 分開接：不會產生「數字 + 空格」的暫存字串
        ser(node->left, out);
        ser(node->right, out);
    }
    TreeNode* des(const string& s, int& i) {          // i 用參考：所有遞迴共用同一個讀取位置
        if (s[i] == 'N') { i += 2; return nullptr; }  // 跳過 "N" 和後面的空格
        bool neg = false;
        if (s[i] == '-') { neg = true; i++; }
        int v = 0;
        while (s[i] != ' ') v = v * 10 + (s[i++] - '0');   // 一個字元一個字元把數字組起來
        i++;                                          // 跳過空格
        TreeNode* node = new TreeNode(neg ? -v : v);
        node->left  = des(s, i);
        node->right = des(s, i);
        return node;
    }
};
