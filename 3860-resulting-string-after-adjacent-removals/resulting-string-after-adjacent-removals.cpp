class Solution {
public:
    string resultingString(string s) {
        const int n = s.size();
        std::stack<char> st;
        for (int i = 0; i < n; i++) {
            if (st.empty()) {
                st.push(s[i]);
                continue;
            }
            const int diff = std::abs(int(s[i])-int(st.top()));
            bool consecutive = diff == 1 || diff == 'z'-'a';
            if (consecutive) {
                st.pop();
            } else {
                st.push(s[i]);
            }
        }
        std::string res = "";
        res.resize(st.size());
        int ptr = st.size()-1;
        while (!st.empty()) {
            res[ptr--] = st.top();
            st.pop();
        }
        return res;
    }
};