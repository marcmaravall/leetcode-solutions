class Solution {
public:
    int maximumSum(vector<int>& nums) {
        auto sumDigits = [](int x) {
            int out = 0;
            while (x) {
                out += x % 10;
                x /= 10;
            }
            return out;
        };
        std::unordered_map<int, std::vector<int>> map;
        for (int x : nums) {
            map[sumDigits(x)].push_back(x);
        }
        int res = -1;
        for (auto &[num, vec] : map) {
            std::sort(vec.rbegin(), vec.rend());
            if (vec.size() >= 2) {
                res = std::max(res, vec[0]+vec[1]);
            }
        }
        return res;
    }
};