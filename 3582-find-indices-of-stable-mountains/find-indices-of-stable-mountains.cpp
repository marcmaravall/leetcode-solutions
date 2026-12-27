class Solution {
public:
    vector<int> stableMountains(vector<int>& height, int threshold) {
        const int n = height.size();
        std::vector<int> res;
        for (int i = 1; i < n; i++) {
            if (height[i-1] > threshold) {
                res.push_back(i);
            }
        }
        return res;
    }
};