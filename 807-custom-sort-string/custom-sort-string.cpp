class Solution {
public:
    string customSortString(string order, string s) {
        int val[127] = {};
        int cur = 0;
        for (char c : order) {
            val[c] = ++cur;
        }
        std::sort(s.begin(), s.end(), [&](auto a, auto b) {
            auto av = val[a] == 0 ? INT_MAX : val[a];
            auto bv = val[b] == 0 ? INT_MAX : val[b];
            return av < bv;
        });
        return s;
    }
};