class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        const int n = nums.size();
        int left = 0, right = 0;
        int res = 0, zeros = 0;
        while (right < n) {
            zeros += nums[right] == 0;
            zeros -= (zeros > 1 && nums[left++] == 0);
            res = std::max(res, right-left);
            right++;
        }
        return res;
    }
};