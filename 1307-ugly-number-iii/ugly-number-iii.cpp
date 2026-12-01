class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long _a = a, _b = b, _c = c, _n = n;
        auto freq = [&](long long x) {
            return x/_a + x/b + x/_c -
                   x/std::lcm(_a, _b) - x/std::lcm(_a, _c) - x/std::lcm(_b, _c) +
                   x/std::lcm(std::lcm(_a, _b), _c);
        };
        long long left = 1, right = INT_MAX*2ULL;
        while (left < right) {
            long long mid = left+(right-left)/2;
            if (freq(mid) < _n) {
                left = mid+1;
            } else {
                right = mid;
            }
        }
        return left;
    }
};