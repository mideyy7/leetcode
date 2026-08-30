class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;
        solve(0, nums, current, result);
        return result;
    }

    void solve(int i,vector<int>& nums, vector<int>& current, vector<vector<int>>& result) {
        if (i == nums.size()) {
            result.push_back(current);
            return;
        }
        current.push_back(nums[i]);
        solve(i + 1, nums, current, result);
        current.pop_back();
        solve(i + 1, nums, current, result);
    }
};