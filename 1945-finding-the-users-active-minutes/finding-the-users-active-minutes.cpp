class Solution {
public:
    vector<int> findingUsersActiveMinutes(vector<vector<int>>& logs, int k) {
        std::unordered_map<int, int> uam;
        std::unordered_map<int, std::unordered_map<int, bool>> done;
        for (const auto& log : logs) {
            if (!done[log[0]][log[1]]) {
                uam[log[0]]++;
            }
            done[log[0]][log[1]] = true;
        }
        std::vector<int> res(k);
        for (auto [a, b] : uam) {
            res[b-1]++;
        }
        return res;
    }
};