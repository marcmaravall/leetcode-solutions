class Solution {
public:
    vector<string> validateCoupons(vector<string>& code, vector<string>& businessLine, vector<bool>& isActive) {
        const int n = code.size();
        std::vector<std::pair<std::string, std::string>> cupouns;
        auto valid = [](std::string_view s) {
            for (char c : s) {
                if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '_')) {
                    return false;
                }
            }
            return true;
        };
        for (int i = 0; i < n; i++) {
            const std::string& b = businessLine[i];
            if (isActive[i] && !code[i].empty() && (b == "electronics" || b == "pharmacy" || b == "restaurant" || b == "grocery") && valid(code[i])) {
                cupouns.push_back({code[i], b});
            }
        }
        std::sort(cupouns.begin(), cupouns.end(), [](const auto& a, const auto& b) {
            if (a.second == b.second) {
                return a.first < b.first;
            }
            return a.second < b.second;
        });
        std::vector<std::string> res;
        for (int i = 0; i < cupouns.size(); i++) {
            res.push_back(cupouns[i].first);
        }
        return res;
    }
};