class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        std::string prefix = "";
        for (auto& word : words) {
            prefix += word;
            if (s == prefix) {
                return true;
            }
        }
        return false;
    }
};