class Solution {
public:
    int minIncrementForUnique(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        int res = 0, cur = 0;
        for (int x : nums) {
            cur = std::max(cur, x);
            res += cur-x;
            cur++;
        }
        return res;
    }
};