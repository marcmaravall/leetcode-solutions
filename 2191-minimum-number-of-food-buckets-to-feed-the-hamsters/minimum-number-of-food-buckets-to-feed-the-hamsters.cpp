class Solution {
public:
    int minimumBuckets(string hamsters) {
        const int n = hamsters.size();
        int res = 0;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') {
                continue;
            }
            char left = i == 0 ? 'H' : hamsters[i-1];
            char right = i == n-1 ? 'H' : hamsters[i+1];
            if (left == 'f' || right == 'f') {
                continue;
            }
            if (right == '.') {
                res++;
                hamsters[i+1] = 'f';
            } else if (left == '.') {
                res++;
            } else if (left == 'H' && right == 'H') {
                return -1;
            }
        }
        return res;
    }
};