class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        const int n = words.size();
        bool freq[26] = {};
        for (char c : allowed) {
            freq[c-'a'] = true;
        }
        int res = 0;
        for (int i = 0; i < n; i++) {
            bool consistent = true;
            for (char c : words[i]) {
                if (!freq[c-'a']) {
                    consistent = false;
                    break;
                }
            }
            res += consistent;
        }
        return res;
    }
};