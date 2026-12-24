class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        const int m = capacity.size();
        int sum = std::accumulate(apple.begin(), apple.end(), 0);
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