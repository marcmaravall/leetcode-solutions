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
    int rangeSumBST(TreeNode* root, int low, int high) {
        int res = 0;
        auto dfs = [&](auto&& self, TreeNode* node) {
            if (!node) {
                return;
            }
            if (node->val >= low && node->val <= high) {
                res += node->val;
            }
            self(self, node->left);
            self(self, node->right);
        };
        dfs(dfs, root);
        return res;
    }
};