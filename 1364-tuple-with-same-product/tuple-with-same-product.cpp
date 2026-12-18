class Solution {
public:
    int tupleSameProduct(vector<int>& nums) {
        const int n = nums.size();
        std::unordered_map<int, int> map;
        int res = 0;
        for (int i = 0; i < n; i++) {
            for (int j = i+1; j < n; j++) {
                int mult = nums[i]*nums[j];
                res += 8*map[mult]++;
            }
        }
        return res;
    }
};