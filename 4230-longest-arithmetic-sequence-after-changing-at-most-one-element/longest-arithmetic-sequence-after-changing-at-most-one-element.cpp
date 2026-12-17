class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        const int n = nums.size();
        std::vector<std::pair<int, int>> pre(n), suf(n);
        int res = 1;
        pre[0].first = 1;
        for (int i = 1; i < n; i++) {
            int diff = nums[i]-nums[i-1];
            if (i > 1 && diff == pre[i-1].second) {
                pre[i].first = pre[i-1].first+1;    
            } else {
                pre[i].first = 2;
            }
            res = std::max(res, pre[i].first);
            pre[i].second = diff;
        }
        if (res == n) {
            return res;
        }
        res++;
        suf[n-1].first = 1;
        for (int i = n-2; i >= 0; i--) {
            int diff = nums[i+1]-nums[i];
            if (i < n-2 && diff == suf[i+1].second) {
                suf[i].first = suf[i+1].first+1;
            } else {
                suf[i].first = 2;
            }
            res = std::max(res, suf[i].first);
            suf[i].second = diff;
        }
        for (int i = 1; i < n-1; i++) {
            int diff = nums[i+1]-nums[i-1];
            if (diff % 2 != 0) {
                continue;
            }
            diff /= 2;
            if (pre[i-1].second == diff) {
                res = std::max(res, pre[i-1].first+2);
            }
            if (suf[i+1].second == diff) {
                res = std::max(res, suf[i+1].first+2);
            }
            if (pre[i-1].second == diff && suf[i+1].second == diff) {
                res = std::max(res, pre[i-1].first+suf[i+1].first+1);
            }
        }
        return res;
    }
};