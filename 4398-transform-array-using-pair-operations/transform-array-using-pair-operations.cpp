class Solution {
public:
    bool canTransform(vector<int>& source, vector<int>& target) {
        const int n = source.size();
        long long c = 0;
        for (int i = 0; i < n; i++) {
            c += (long long)source[i]-(long long)target[i];
        }
        return c == 0;
    }
};