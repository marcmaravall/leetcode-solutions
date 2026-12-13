class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        const int n = s.size();
        int c = 0;
        for (int i = n-1; i >= 0; i--) {
            c += shifts[i];
            c %= 26;
            s[i] = (s[i]-'a'+c)%26+'a';
        }
        return s;
    }
};