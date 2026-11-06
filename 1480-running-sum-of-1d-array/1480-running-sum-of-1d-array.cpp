class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n = nums.size();
        vector<int> running_sum(n, 0);
        int prefix = 0;
        for (int i = 0; i < n; i++) {
            prefix += nums[i];
            running_sum[i] = prefix;
        }
        return running_sum;   
    }
};