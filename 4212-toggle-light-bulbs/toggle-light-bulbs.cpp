class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& vec) {
        std::vector<int> res;
        std::vector<int> bulbs(101, 0);
        for (int n : vec) {
            bulbs[n] = !bulbs[n];
        }
        for (int i = 0; i <= 100; i++) {
            if (bulbs[i]) {
                res.push_back(i);
            }
        }
        return res;
    }
};