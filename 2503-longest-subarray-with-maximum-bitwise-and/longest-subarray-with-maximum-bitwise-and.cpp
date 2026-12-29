class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        const int n = nums.size();
        int max = 0;
        for (int x : nums) {
            max = std::max(max, x);
        }
        int res = 0;
        for (int i = 0; i < n; i++) {
            int cur = 0;
            while (i < n && nums[i++] == max) {
                cur++;
            }
            i--;
            res = std::max(res, cur);
        }
        return res;
    }
};