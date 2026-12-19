class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        const int n = nums.size();
        if (n == 1) {
            return 0;
        }
        std::vector<std::pair<int, int>> vec(n);
        int res = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 1) {
                vec[i].first = i != 0 ? vec[i-1].first+1 : 1;
            } else {
                vec[i].first = 0;
            }
            if (nums[n-i-1] == 1) {
                vec[n-i-1].second = i != 0 ? vec[n-i].second+1 : 1;
            } else {
                vec[n-i-1].second = 0;
            }
        }
        for (int i = 0; i < n; i++) {
            if (i != 0 && i != n-1) {
                res = std::max(res, vec[i-1].first+vec[i+1].second);
            } else if (i == 0) {
                res = std::max(res, vec[1].second);
            } else if (i == n-1) {
                res = std::max(res, vec[n-2].first);
            }
        }
        return res;
    }
};