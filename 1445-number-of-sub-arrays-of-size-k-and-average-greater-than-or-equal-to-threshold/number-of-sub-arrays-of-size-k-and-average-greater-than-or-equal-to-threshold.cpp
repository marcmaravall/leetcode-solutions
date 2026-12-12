class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int sum = 0, res = 0;
        const int n = arr.size();
        for (int i = 0; i < k; i++) {
            sum += arr[i];
        }
        for (int i = 0; i < n-k; i++) {
            if (sum/k >= threshold) {
                res++;
            }
            sum -= arr[i];
            sum += arr[i+k];
        }
        if (sum/k >= threshold) {
            res++;
        }
        return res;
    }
};