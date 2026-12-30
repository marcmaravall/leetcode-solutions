class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        std::unordered_map<std::string, int> map;
        for (auto str : arr) {
            map[str]++;
        }

        int index = 0;
        int unique = 0;
        for (int i = 0; i < arr.size(); i++) {
            if (map[arr[i]] == 1) {
                unique++;
                if (unique == k)
                    return arr[i];
            } 
        }
        
        return "";
    }
};