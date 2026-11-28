class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        const int n = image.size();
        for (auto& row : image) {
            for (int i = 0; i < n/2; i++) {
                std::swap(row[i], row[n-i-1]);
            }
            for (int i = 0; i < n; i++) {
                row[i] = row[i] ? 0 : 1;
            }
        }
        return image;
    }
};