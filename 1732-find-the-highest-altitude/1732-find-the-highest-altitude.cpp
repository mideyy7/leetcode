class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size();
        vector<int>prefix_sum(n + 1, 0);
        int max_alt = 0;
        for (int i = 0; i < n; i++) {
            prefix_sum[i + 1] = prefix_sum[i] + gain[i];
            max_alt = max(max_alt, prefix_sum[i + 1]);
        }
        return max_alt;
        
    }
};