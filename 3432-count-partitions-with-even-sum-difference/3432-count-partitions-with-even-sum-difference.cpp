class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix_sum(n, 0); // [10, 20, 23, 30, 36]
        vector<int> suffix_sum(n, 0); // [26, 16, 13, 6, 0]

        int prefix = 0;
        int suffix = 0;

        for (int i = 0; i < n; i++) {
            prefix += nums[i];
            prefix_sum[i] = prefix;
            suffix_sum[n - i - 1] = suffix;
            suffix += nums[n - i - 1];
        }

        int count = 0;
        for (int i = 0; i + 1 < n; i++) {
            if (abs(prefix_sum[i] - suffix_sum[i]) % 2 == 0) count++;
        }
        return count;
        
    }
};