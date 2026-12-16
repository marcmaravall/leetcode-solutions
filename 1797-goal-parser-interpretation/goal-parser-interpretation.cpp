class Solution {
public:
    string interpret(string command) {
        std::string res = "";
        char last = '\0';
        for (char c : command) {
            if (c == ')' && last == '(') {
                res += 'o';
            } else if (c != '(' && c != ')') {
                res += c;
            }
            last = c;
        }
        return res;
    }
};