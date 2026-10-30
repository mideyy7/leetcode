class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        // f(i) = min(solve(i - 1) * cost[i - 1], solve(i - 2) * cost[i - 2])
        int n = cost.size();
        vector<int> dp(n + 1, -1);
        return solve(n, cost, dp);

        
    }

    int solve(int n, vector<int>& cost, vector<int>& dp) {
        if (n <= 1) return 0;
        if (dp[n] != -1) return dp[n];
        int a = solve(n - 1, cost, dp);
        int b = solve(n - 2, cost, dp);
        return dp[n] = min(a + cost[n - 1], b + cost[n - 2]);
    }
};