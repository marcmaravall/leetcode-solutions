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
    bool isUnivalTree(TreeNode* root) {
        auto dfs = [](auto&& self, TreeNode* node, int expected) {
            if (!node) {
                return true;
            }
            if (node->val != expected) {
                return false;
            }
            return self(self, node->right, expected) && self(self, node->left, expected); 
        };
        return dfs(dfs, root, root->val);
    }
};