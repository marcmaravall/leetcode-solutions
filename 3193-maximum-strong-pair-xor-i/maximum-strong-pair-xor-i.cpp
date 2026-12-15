class Solution {
public:
    int maximumStrongPairXor(vector<int>& nums) {
        int res = 0;
        const int n = nums.size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (std::abs(nums[i]-nums[j]) <= std::min(nums[i], nums[j])) {
                    res = std::max(res, nums[i] ^ nums[j]);
                }
            }
        }
        return res;
    }
};