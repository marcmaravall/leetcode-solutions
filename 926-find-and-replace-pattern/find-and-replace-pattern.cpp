class Solution {
public:
    vector<string> findAndReplacePattern(vector<string>& words, string pattern) {
        const int n = pattern.size();
        std::vector<std::string> res;
        for (auto& word : words) {
            char p[26] = {};
            char used[26] = {};
            bool match = true;
            for (int i = 0; i < n; i++) {
                char x = pattern[i]-'a';
                if (p[x] == 0 && !used[word[i]-'a']) {
                    p[x] = word[i];
                    used[word[i]-'a'] = pattern[i];
                } else if(p[x] != word[i] || used[word[i]-'a'] != x+'a') {
                    match = false;
                    break;
                }
            }
            if (match) {
                res.emplace_back(word);
            }
        }
        return res;
    }
};