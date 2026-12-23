// week16-4.cpp Binary Tree 第4題
// LeetCode 226. Invert Binary Tree
// 把整個 Tree 全部左右對調
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        // 概念是對的: 把右邊放左邊、把左邊放右邊
        // 錯誤寫法1: 因為右邊「覆蓋掉」左邊
        // root->left = root->right; (不能直接這樣寫)
        // root->right = root->left; (會破壞原本的資料結構)

        // 概念是對的: 先準備兩個瓶子, 把原本兩瓶水備份放好, 在反過來接上
        // 錯誤寫法2: 因為下面每一層, 都要交換(不能只處理1層)
        // if (root==nullptr) return nullptr; (也要小心, 如果是空的, 怎麼辦)
        // TreeNode *left = root->left;
        // TreeNode *right = root->right;
        // root->left = right;
        // root->right = left;

        // 最正確的解法, 是利用「函式呼叫函式」把每一層都做好
        if (root==nullptr) return nullptr; // 要記得「終止條件 Terminal Condition」

        TreeNode * left = invertTree( root->left ); // 「函式呼叫函式」
        TreeNode * right = invertTree( root->right ); // 「函式呼叫函式」
        root->left = right;
        root-> right= left;
        return root;
    }
};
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
