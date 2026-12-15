class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        std::vector<std::vector<int>> res;
        const int n = land.size(), m = land[0].size();
        auto fill = [&](int a, int b, int c, int d) {
            for (; a <= c; a++) {
                for (int _b = b; _b <= d; _b++) {
                    land[a][_b] = 0;
                }
            }
        };
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] == 0) {
                    continue;
                }
                int r1 = i, c1 = j, r2 = r1, c2 = c1;
                while (r2 < n && land[r2][j] == 1) {
                    r2++;
                }
                while (c2 < m && land[i][c2] == 1) {
                    c2++;
                }
                r2--;
                c2--;
                fill(r1, c1, r2, c2);
                res.push_back({r1, c1, r2, c2});
            }
        }
        return res;
    }
};