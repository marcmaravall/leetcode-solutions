class Solution {
public:
    int minOperations(vector<int>& nums) {
        int res = 0;
        const int n = nums.size();
        for (int i = 1; i < n-1; i++) {
            if (nums[i-1] == 0) {
                nums[i-1] = !nums[i-1];
                nums[i] = !nums[i];
                nums[i+1] = !nums[i+1];
                res++;
            }
        }
        if (!nums[n-2] || !nums[n-1]) {
            return -1;
        }
        return res;
    }
};