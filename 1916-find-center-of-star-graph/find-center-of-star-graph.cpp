class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int res = 0;
        int n = edges.size();
        
        for (int i = 1; i < n; i++) {
            int a = edges[i][1];
            int b = edges[i][0];
            int c = edges[i-1][1];
            int d = edges[i-1][0];
            if (a == c || a == d) {
                return a;
            } else if (b == c || b == d) {
                return b;
            }
        }
        
        return res;
    }
};