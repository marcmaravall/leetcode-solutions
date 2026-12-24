class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        const int m = capacity.size();
        int sum = 0;
        for (int x : apple) {
            sum += x;
        }
        std::sort(capacity.rbegin(), capacity.rend());
        int res = 0;
        for (int i = 0; i < m; i++) {
            if (sum <= 0) {
                break;
            }
            sum -= capacity[i];
            res++;
        }
        return res;
    }
};