class Solution {
public:
    int matrixScore(vector<vector<int>>& grid) {
        const int n = grid.size(), m = grid[0].size();
        auto flipRow = [&](const int row) {
            for (int i = 0; i < m; i++) {
                grid[row][i] = grid[row][i] ? 0 : 1;
            }
        };
        auto flipCol = [&](const int col) {
            for (int i = 0; i < n; i++) {
                grid[i][col] = grid[i][col] ? 0 : 1;
            }
        };
        auto count = [&](const int col) -> int {
            int res = 0;
            for (int i = 0; i < n; i++) {
                if (grid[i][col]) {
                    res++;
                }
            }
            return res;
        };
        for (int i = 0; i < n; i++) {
            if (grid[i][0] == 0) {
                flipRow(i);
            }
        }
        for (int j = 0; j < m; j++) {
            int c = count(j);
            if (c <= n/2) {
                flipCol(j);
            }
        }
        int res = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j]) {
                    res += 1 << (m-j-1);
                }
            }
        }
        return res;
    }
};