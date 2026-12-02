class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        std::vector<int> res;
        const int n = arr.size();
        for (int x : arr) {
            if (x == 0) {
                res.push_back(0);
            }
            res.push_back(x);
        }
        arr = res;
        arr.resize(n);
    }
};