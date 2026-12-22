class Solution {
public:
    int minDeletion(string s, int k) {
        std::vector<int> freq(26, 0);
        int distinct = 0;
        for (char c : s) {
            distinct += (freq[c-'a']++) == 0;
        }
        std::sort(freq.begin(), freq.end());
        int res = 0;
        int i = 0;
        while (distinct > k) {
            if (freq[i] != 0) {
                res += freq[i];
                distinct--;
            }
            i++;
        }
        return res;
    }
};