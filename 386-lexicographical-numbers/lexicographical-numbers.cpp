class Solution {
public:
    vector<int> lexicalOrder(int n) {
        std::vector<int> res{};
        auto dfs = [&](auto&& self, int num) {
            if (num > n) {
                return;
            }
            res.push_back(num);
            for (int i = 0; i <= 9; i++) {
                self(self, num*10+i);
            }
        };
        for (int i = 1; i <= 9; i++) {
            dfs(dfs, i);
        }
        return res;
    }
};