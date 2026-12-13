class Solution {
public:
    int minRange(int a, int b, int c) {
        std::vector<int> vec({a, b, c});
        std::sort(vec.begin(), vec.end());
        int prev = vec[2]-vec[0];
        if (vec[2] > vec[1]-vec[0]) {
            vec[2] = vec[1]+vec[0];
        } else if (vec[1]-vec[0] > vec[2]) {
            vec[0] = vec[2]+vec[1];
            return std::min(prev, vec[0]-vec[1]);
        }
        return std::min(prev, vec[2]-vec[0]);
    }
};