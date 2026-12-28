class Solution {
public:
    int minLights(vector<int>& lights) {
        const int n = lights.size();
        std::vector<bool> road(n, false);
        int cur = -1;
        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                cur = std::max(cur, lights[i]);
            }
            if (cur >= 0) {
                cur--;
                road[i] = true;
            }
        }
        cur = -1;
        for (int i = n-1; i >= 0; i--) {
            if (lights[i] != 0) {
                cur = std::max(cur, lights[i]);
            }
            if (cur >= 0) {
                cur--;
                road[i] = true;
            }
        }
        /* for (auto b : road) {
            std::cout << b << " ";
        }*/
        int res = 0;
        int hole = 0;
        for (int i = 0; i < n; i++) {
            if (road[i] == false) {
                hole++;
            } else {
                res += hole/3 + (hole%3 != 0);
                hole = 0;
            }
        }
        res += hole/3 + (hole%3 != 0);
        return res;
    }
};