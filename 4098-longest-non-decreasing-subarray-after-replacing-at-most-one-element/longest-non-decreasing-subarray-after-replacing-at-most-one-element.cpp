class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        const int n = nums.size();
        std::vector<int> pre(n), suf(n);
        pre[0] = 1;
        int res = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i-1] > nums[i]) {
                pre[i] = 1;
            } else {
                pre[i] = pre[i-1]+1;
                res = std::max(res, pre[i]);
            }
        }
        if (res == n) {
            return res;
        }
        suf[n-1] = 1;
        for (int i = n-2; i >= 0; i--) {
            if (nums[i] > nums[i+1]) {
                suf[i] = 1;
            } else {
                res = std::max(res, suf[i]);
                suf[i] = suf[i+1]+1;
            }
        }
        for (int i = 0; i < n; i++) {
            res = std::max({res, pre[i]+1, suf[i]+1});
            if (i != 0 && i != n-1 && nums[i-1] <= nums[i+1] && (nums[i] > nums[i+1] || nums[i] < nums[i-1])) {
                res = std::max(res, pre[i-1]+suf[i+1]+1);
            }
        }
        return res;
    }
};