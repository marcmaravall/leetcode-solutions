class Solution {
public:
    vector<int> numMovesStones(int a, int b, int c) {
        std::vector<int> arr = {a, b, c};
        std::sort(arr.begin(), arr.end());
        int maxMoves = arr[2]-arr[0]-2;
        int minMoves = 2;
        if (arr[1]+2 == arr[2] || arr[0]+2 == arr[1]) {
            minMoves = 1;
        } else {
            if (arr[0]+1 == arr[1]) {
                minMoves--;
            }
            if (arr[1]+1 == arr[2]) {
                minMoves--;
            }
        }
        return {minMoves, maxMoves};
    }
};