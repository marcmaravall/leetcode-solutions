class Solution {
public:
    int maxFreqSum(string s) {
        int freq[26] = {};
        int maxVowel = 0, maxCons = 0;
        for (char c : s) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                maxVowel = std::max(maxVowel, ++freq[c-'a']);
            } else {
                maxCons = std::max(maxCons, ++freq[c-'a']);
            }
        }
        return maxVowel+maxCons;
    }
};