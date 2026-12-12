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
    int findSecondMinimumValue(TreeNode* root) {
        int res = -1;
        auto dfs = [&](auto&& self, TreeNode* node) {
            if (!node) {
                return;
            }
            if (node->val != root->val) {
                if (res == -1) {
                    res = node->val;
                } else {
                    res = std::min(res, node->val);
                }
            }
            self(self, node->right);
            self(self, node->left);
        };
        dfs(dfs, root);
        return res;
    }
};