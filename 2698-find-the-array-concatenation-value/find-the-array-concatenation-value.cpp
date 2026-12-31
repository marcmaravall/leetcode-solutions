class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
        long long res = 0;
        const int n = nums.size();
        for (int i = 0; i < n/2; i++) {
            long long cur = nums[i]*std::pow(10, (int)std::log10(nums[n-i-1])+1);
            cur += nums[n-i-1];
            res += cur;
        }
        if (n % 2 == 1) {
            res += nums[n/2];
        }
        return res;
    }
};