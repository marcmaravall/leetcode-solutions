class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        const int n = timeSeries.size();
        int res = duration;
        for (int i = 1; i < n; i++) {
            int diff = timeSeries[i]-timeSeries[i-1];
            res += std::min(diff, duration);
        }
        return res;
    }
};