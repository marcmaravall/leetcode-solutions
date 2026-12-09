class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        const int n = nums.size();
        while (k > 0) {
            int last = 0;
            for (int i = 0; i < n; i++) {
                int cur = nums[i];
                if (i > 0 && nums[i] > last) {
                    nums[i]++;
                }
                if (i < n-1 && cur <= nums[i+1]) {
                    nums[i]--;
                }
                last = cur;
            }
            k--;
        }
        return nums;
    }
};