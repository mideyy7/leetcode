class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxx = *max_element(nums.begin(), nums.end());
        vector<int> points(maxx + 1, 0);
        vector<int> dp(maxx + 1, -1);
        for (int num : nums ) {
            points[num] += num;
        }
        return solve(maxx, points, dp);  
    }

    int solve(int i, vector<int>& points, vector<int>& dp) {
        if (i < 0) return 0;
        if (dp[i] != -1) return dp[i];
        int take = points[i] + solve(i - 2, points, dp);
        int not_take = solve(i - 1, points, dp);
        return dp[i] = max(take, not_take);
    }
};