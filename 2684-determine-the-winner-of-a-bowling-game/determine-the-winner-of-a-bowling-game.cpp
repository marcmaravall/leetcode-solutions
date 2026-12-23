class Solution {
public:
    int isWinner(vector<int>& player1, vector<int>& player2) {
        const int n = player1.size();
        int s = 0;
        for (int i = 0; i < n; i++) {
            if ((i >= 1 && player1[i-1] == 10) || (i >= 2 && player1[i-2] == 10)) {
                s += 2*player1[i];
            } else {
                s += player1[i];
            }
            if ((i >= 1 && player2[i-1] == 10) || (i >= 2 && player2[i-2] == 10)) {
                s -= 2*player2[i];
            } else {
                s -= player2[i];
            }
        }
        if (s == 0) {
            return 0;
        }
        return s > 0 ? 1 : 2;
    }
};