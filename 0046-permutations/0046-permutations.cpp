class Solution {
private:
    vector<int> visited;
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        visited.resize(nums.size());
        vector<int> current;
        solve(nums, current, result);
        return result;
    }

    void solve(vector<int>& nums, vector<int>& current, vector<vector<int>>& result) {
        if (current.size() == nums.size()) {
            result.push_back(current);
            return;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (!visited[i]) {
                visited[i] = true;
                current.push_back(nums[i]);
                solve(nums, current, result);
                visited[i] = false;
                current.pop_back();
            }
        }
    }
};