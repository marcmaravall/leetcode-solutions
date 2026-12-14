class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {
        std::vector<std::vector<int>> matrix(n, std::vector<int>(m, 0));
        for (auto index : indices) {
            for (int i = 0; i < n; i++) {
                matrix[i][index[0]]++;
            }
            for (int i = 0; i < m; i++) {
                matrix[index[1]][i]++;
            }
        }
        int res = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                res += matrix[i][j] % 2;
            }
        }
        return res;
    }
};