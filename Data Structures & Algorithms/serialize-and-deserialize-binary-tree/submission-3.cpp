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
        stringstream ss(data);
        return des(ss);
    }

private:
    void ser(TreeNode* node, string& out) {
        if (node == nullptr) {
            out+="N ";                // ① 空節點寫什麼進 out？（別忘了分隔用的空格）
            return;
        }
        out += to_string(node->val) + " "; // ② 把自己的值寫進 out（數字轉字串 + 空格）
        ser(node->left, out);                                   // ③ 處理左子樹
        ser(node->right, out);                                  // ④ 處理右子樹
    }

    TreeNode* des(stringstream& ss) {
        string tok;
        ss >> tok;                            // 讀下一個 token
        if (tok == "N") return nullptr;          // ⑤ 讀到什麼代表空節點？
        TreeNode* node = new TreeNode(stoi(tok));   // ⑥ 字串轉 int
        node->left  = des(ss);                    // ⑦ 左小孩怎麼來？
        node->right = des(ss);                    // ⑧ 右小孩怎麼來？
        return node;
    }
};
