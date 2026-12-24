class Solution {
public:
    string generateTheString(int n) {
        std::string res{};
        res.resize(n);
        for (int i = 0; i < n; i++) {
            res[i] = 'a';
        }
        if (n % 2 == 0) {
            res[n-1] = 'b';
        }
        return res;
    }
};