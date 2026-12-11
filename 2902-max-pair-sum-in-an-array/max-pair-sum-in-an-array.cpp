class Solution {
public:
    int maxSum(vector<int>& nums) {
        auto maxDigit = [](int x) {
            int m = 0;
            while (x) {
                m = std::max(m, x%10);
                x /= 10;
            }
            return m;
        };
        const int n = nums.size();
        int res = -1;
        for (int i = 0; i < n; i++) {
            for (int j = i+1; j < n; j++) {
                if (maxDigit(nums[i]) == maxDigit(nums[j])) {
                    res = std::max(res, nums[i] + nums[j]);
                }
            }
        }
        return res;
    }
};