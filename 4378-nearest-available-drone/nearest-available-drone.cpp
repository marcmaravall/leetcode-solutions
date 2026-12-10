class Solution {
public:
    int nearestDrone(vector<vector<int>>& drones, vector<int>& target) {
        const int x = target[0], y = target[1], range = target[2];
        const int n = drones.size();
        int res = -1;
        int nearest = INT_MAX;
        for (int i = 0; i < n; i++) {
            int dist = std::abs(drones[i][0]-x) + std::abs(drones[i][1]-y);
            if (dist <= drones[i][2] && dist < nearest) {
                res = i;
                nearest = dist;
            }
        }
        return res;
    }
};