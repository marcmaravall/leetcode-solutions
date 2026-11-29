class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int res = 0;
        const int n = nums.size();
        auto backtracking = [&](auto&& self, int num, int index) {
            res += num;
            if (index >= n) {
                return;
            }
            for (int j = index+1; j < n; j++) {
                self(self, num^nums[j], j);
            }
        };
        for (int i = 0; i < n; i++) {
            backtracking(backtracking, nums[i], i);
        }
        return res;
    }
};