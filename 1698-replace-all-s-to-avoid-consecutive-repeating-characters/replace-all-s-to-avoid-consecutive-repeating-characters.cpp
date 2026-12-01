class Solution {
public:
    string modifyString(string s) {
        const int n = s.size();
        for (int i = 0; i < n; i++) {
            if (s[i] != '?') {
                continue;
            }
            char last = i == 0 ? '\0' : s[i-1];
            char next = i == n-1 ? '\0' : s[i+1];
            for (char c = 'a'; c <= 'z'; c++) {
                if (last != c && c != next) {
                    s[i] = c;
                    break;
                }
            }
        }
        return s;
    }
};