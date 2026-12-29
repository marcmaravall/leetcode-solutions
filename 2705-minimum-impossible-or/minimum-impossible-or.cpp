class Solution {
public:
    int minImpossibleOR(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        int cur = nums[0];
        if (cur != 1) {
            return 1;
        }
        const int n = nums.size();
        for (int i = 1; i < n; i++) {
            if (cur+1 < nums[i]) {
                return cur+1;
            }
            cur |= nums[i];
        }
        return cur+1;
    }
};