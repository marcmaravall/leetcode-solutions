class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        const int n = nums.size();
        long long res = 0;
        for (int i = 0; i < n; i++) {
            long long min = nums[i], max = nums[i];
            for (int j = i+1; j < n; j++) {
                min = std::min(min, (long long)nums[j]);
                max = std::max(max, (long long)nums[j]);
                res += max-min;
            }
        }
        return res;
    }
};