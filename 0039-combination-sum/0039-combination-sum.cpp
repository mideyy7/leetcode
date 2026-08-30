class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> current;
        solve(0,candidates, target, current, 0, result);
        return result;
    }

    void solve(int index, vector<int>& candidates, int target, vector<int>& current, int check, vector<vector<int>>& result) {
        if (check == target) {
            result.push_back(current);
            return;
        } else if (index >= candidates.size() || check > target) {
            return;
        }
        check += candidates[index];
        current.push_back(candidates[index]);
        solve(index, candidates, target, current, check, result);
        current.pop_back();
        check-=candidates[index];
        solve(index + 1, candidates, target, current, check, result);
    }
};