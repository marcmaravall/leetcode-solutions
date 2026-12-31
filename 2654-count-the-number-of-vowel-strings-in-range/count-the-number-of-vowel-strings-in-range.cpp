class Solution {
public:
    int vowelStrings(vector<string>& words, int left, int right) {
        int res = 0;
        bool f[127] = {};
        f['a'] = true;
        f['e'] = true;
        f['i'] = true;
        f['o'] = true;
        f['u'] = true;
        for (int i = left; i <= right; i++) {
            const auto& word = words[i];
            res += f[word[0]] && f[word[word.size()-1]];
        }
        return res;
    }
};