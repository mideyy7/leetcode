class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        int prev_2 = 0;
        int prev_1 = nums[0];

        for (int i = 1; i < n; i++) {
            int curr = max(prev_1, prev_2 + nums[i]);
            prev_2 = prev_1;
            prev_1 = curr;
        }
        return prev_1;

        // vector<int> dp(n + 1, -1);
        // return solve(n - 1, nums, dp);
        
    }

    // int solve(int i, vector<int>& nums, vector<int>& dp) {
    //     if (i == 0) return nums[0];
    //     if (i < 0) return 0;
    //     if (dp[i] != -1) return dp[i];
    //     int pick = solve(i - 2, nums, dp) + nums[i];
    //     int not_pick = solve(i - 1, nums, dp);
    //     return dp[i] = max(pick, not_pick);
    // }
};