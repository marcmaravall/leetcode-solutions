class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        double res = DBL_MAX;
        std::sort(nums.begin(), nums.end());
        const int n = nums.size();
        for (int i = 0; i < n/2; i++) {
            res = std::min(res, (nums[i]+nums[n-i-1])/2.0);
        }
        return res;
    }
};