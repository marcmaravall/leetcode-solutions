// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        uint64_t l = 0;
        uint64_t r = n;
        uint64_t mid = (l + r)/2;
        while (l <= r) {
            if (isBadVersion(mid)) {
                r = mid-1;
            } else {
                l = mid+1;
            }
            mid = (l + r)/2;
        }
        return mid+1;
    }
};