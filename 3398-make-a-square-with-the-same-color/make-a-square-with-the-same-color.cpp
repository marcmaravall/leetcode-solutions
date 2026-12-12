class Solution {
public:
    bool canMakeSquare(vector<vector<char>>& grid) {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                int b = 0;
                b += (grid[i][j] == 'B') + (grid[i][j+1] == 'B');
                b += (grid[i+1][j] == 'B') + (grid[i+1][j+1] == 'B');
                if (b != 2) {
                    return true;
                }
            }
        }
        return false;
    }
};