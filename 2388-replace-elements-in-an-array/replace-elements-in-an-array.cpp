class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        const int n = nums.size(), m = operations.size();
        std::unordered_map<int, std::vector<int>> indexes;
        for (int i = 0; i < n; i++) {
            indexes[nums[i]].push_back(i);
        }
        for (int i = 0; i < m; i++) {
            for (int x : indexes[operations[i][0]]) {
                nums[x] = operations[i][1];
                indexes[nums[x]].push_back(x);
            }
            indexes[operations[i][0]].clear();
        }
        return nums;
    }
};