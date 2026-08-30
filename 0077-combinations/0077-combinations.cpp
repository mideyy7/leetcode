class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> result;
        vector<int> current;
        solve(1,n,k, current, result);
        return result;
    }

    void solve(int i, int n, int k,vector<int>& current,vector<vector<int>>& result) {
        if (current.size() == k) {
            result.push_back(current);
            return;
        }
        if (i > n) return;
        current.push_back(i);
        solve(i + 1, n, k ,current, result);
        current.pop_back();
        solve(i + 1, n, k, current, result);
    }
};