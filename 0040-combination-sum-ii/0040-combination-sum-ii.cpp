class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> temp;
        sort(candidates.begin(), candidates.end());
        solve(0, candidates, target, 0, temp, result);
        return result;
    }

    void solve(int index, vector<int>& candidates, int target, int current, vector<int>& temp, vector<vector<int>>& result) {
        if (current == target) {
            result.push_back(temp);
            return;
        }
        if (index >= candidates.size() || current > target) {
            return;
        }
        current += candidates[index];
        temp.push_back(candidates[index]);
        solve(index + 1, candidates, target, current, temp, result);
        temp.pop_back();
        current -= candidates[index];
        index++;
        while (index > 0 && index < candidates.size() && candidates[index] == candidates[index - 1])index++;
        solve(index, candidates, target, current,temp, result);

    }
};