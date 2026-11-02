class Solution {
public:
    int numDecodings(string s) {
        vector<int> dp(s.size() + 1, -1);
        return solve(s.size(), s, dp); 
    }

    int solve(int i, string& s, vector<int>& dp) {
        if (i == 0) return 1;
        if (dp[i] != -1) return dp[i];
        int total = 0;
        if (s[i - 1] != '0') {
            total += solve(i - 1, s, dp);
        }
        if (i >= 2 && is_valid(i, s)) {
            total += solve(i - 2, s, dp);
        }
        return dp[i] = total;
    }

    bool is_valid(int i, string& s) {
        return (s[i - 2] == '2' && s[i - 1] <= '6') || s[i - 2] == '1';
    }
};