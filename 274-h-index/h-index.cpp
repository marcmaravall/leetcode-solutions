class Solution {
public:
    int hIndex(vector<int>& citations) {
        auto can = [&](int h) {
            int major = 0;
            for (int c : citations) {
                major += c >= h;
            }
            return major >= h;
        };
        const int n = citations.size();
        int left = 0, right = 0;
        for (int c : citations) {
            right = std::max(right, c);
        }
        while (left < right) {
            int mid = left+(right-left+1)/2;
            bool c = can(mid);
            if (c) {
                left = mid;
            } else {
                right = mid-1;
            }
        }
        return left;
    }
};