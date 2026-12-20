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
    vector<vector<int>> levelOrder(Node* root) {
        if (!root) {
            return {};
        }
        std::vector<std::vector<int>> res;
        std::queue<Node*> q;
        q.push(root);
        while (!q.empty()) {
            int size = q.size();
            std::vector<int> vec;
            for (int _ = 0; _ < size; _++) {
                Node* cur = q.front();
                q.pop();
                vec.push_back(cur->val);
                for (int i = 0; i < cur->children.size(); i++) {
                    q.push(cur->children[i]);
                }
            }
            res.emplace_back(vec);
        }
        return res;
    }
};