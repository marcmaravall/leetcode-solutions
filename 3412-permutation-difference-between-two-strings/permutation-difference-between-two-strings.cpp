class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int a[26] = {};
        int i = 0;
        for (char c : s) {
            a[c-'a'] = i++;
        }
        i = 0;
        for (char c : t) {
            a[c-'a'] -= i++;
        }
        int res = 0;
        for (i = 0; i < 26; i++) {
            res += std::abs(a[i]);
        }
        return res;
    }
};