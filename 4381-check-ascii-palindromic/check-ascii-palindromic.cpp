class Solution {
public:
    bool isPalindromic(string s) {
        const int n = s.size();
        for (int i = 0; i <= n/2; i++) {
            unsigned char c1 = s[i], c2 = s[n-i-1];
            for (int i = 0; i <= 4; i++) {
                if (bool(c1 & (1 << i)) != bool(c2 & (1 << (7-i)))) {
                    return false;
                }
            }
        }
        return true;
    }
};