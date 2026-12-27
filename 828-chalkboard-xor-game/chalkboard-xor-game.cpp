class Solution {
public:
    bool xorGame(vector<int>& nums) {
        const int n = nums.size();
        if (n % 2 == 0) {
            return true;
        }
        int a = 0;
        for (int x : nums) {
            a ^= x;
        }
        if (a == 0) {
            return true;
        }
        return false;
    }
};