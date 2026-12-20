/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    vector<int> preorder(Node* root) {
        std::vector<int> res;
        auto dfs = [&](auto&& self, Node* node) {
            if (!node) {
                return;
            }
            res.push_back(node->val);
            for (int i = 0; i < node->children.size(); i++) {
                self(self, node->children[i]);
            }
        };
        dfs(dfs, root);
        return res;
    }
};