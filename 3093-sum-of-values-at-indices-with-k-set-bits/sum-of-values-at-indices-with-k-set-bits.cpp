class Solution {
public:
    int sumIndicesWithKSetBits(vector<int>& nums, int k) {
        int res = 0;
        const int n = nums.size();
        for (int i = 0; i < n; i++) {
            int bits = 0;
            for (int j = 31; j >= 0; j--) {
                bits += bool(i & (1 << j));
            }
            if (bits == k) {
                res += nums[i];
            }
        }
        return res;
    }
};