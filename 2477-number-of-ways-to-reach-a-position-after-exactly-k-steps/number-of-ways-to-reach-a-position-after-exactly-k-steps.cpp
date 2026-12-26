class Solution {
public:
    static constexpr int mod = 1e9 + 7;
    int numberOfWays(int a, int b, int k) {
        if ((a-b-k) % 2) {
            return 0;
        }
        if (std::abs(a - b) > k) {
            return 0;
        }
        long long res = 1L;
        for (int i = 0; i < (b-a+k)/2; ++i) {
            res = res * (k - i) % mod;
            res = res * inv(i + 1) % mod;
        }
        return res;
    }

    long inv(long a) {
        if (a == 1) {
            return 1;
        }
        return (mod - mod/a) * inv(mod % a) % mod;
    }
};