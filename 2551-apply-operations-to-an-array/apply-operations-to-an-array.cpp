class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        const int n = nums.size();
        int zeros = 0;
        std::vector<int> res;
        for (int i = 0; i < n-1; i++) {
            if (nums[i] == nums[i+1]) {
                nums[i] *= 2;
                nums[i+1] = 0;
            }
            if (nums[i] == 0) {
                zeros++;
            } else {
                res.push_back(nums[i]);
            }
        }
        if (nums[n-1] != 0) {
            res.push_back(nums[n-1]);
        } else {
            zeros++;
        }
        for (int i = 0; i < zeros; i++) {
            res.push_back(0);
        }
        return res;
    }
};