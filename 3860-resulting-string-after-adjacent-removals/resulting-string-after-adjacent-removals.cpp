class Solution {
public:
    string resultingString(string s) {
        const int n = s.size();
        std::string res = "";
        for (int i = 0; i < n; i++) {
            if (res.empty()) {
                res += s[i];
                continue;
            }
            const int diff = std::abs(int(s[i])-int(res.back()));
            bool consecutive = diff == 1 || diff == 'z'-'a';
            if (consecutive) {
                res.pop_back();
            } else {
                res += s[i];
            }
        }
        return res;
    }
};