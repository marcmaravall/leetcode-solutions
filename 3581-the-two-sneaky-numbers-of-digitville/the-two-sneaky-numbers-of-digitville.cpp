class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        std::vector<int> res{};
        std::sort(nums.begin(), nums.end());
        for (int x : nums) {
            nums[x] *= -1;
            nums[x]--;
            if (nums[x] >= 0) {
                res.push_back(x);
            }
        }
        return res;
    }
};