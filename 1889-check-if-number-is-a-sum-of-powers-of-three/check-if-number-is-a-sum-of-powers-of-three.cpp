class Solution {
public:
    bool checkPowersOfThree(int n) {
        auto backtracking = [&](auto&& self, int x, int p) -> bool {
            if (x == 0) {
                return true;
            }
            if (p > x) {
                return false;
            }
            return self(self, x-p, p*3) || self(self, x, p*3);
        };
        return backtracking(backtracking, n, 1);
    }
};