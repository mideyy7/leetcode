class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        vector<int> current;
        solve(0, nums, current, result);
        return result;
    }

    void solve(int index, vector<int>& nums, vector<int>& current, vector<vector<int>>& result) {
        if (index == nums.size()) {
            result.push_back(current);
            return;
        }
        current.push_back(nums[index]);
        solve(index + 1, nums, current, result);
        current.pop_back();
        index++;
        while (index < nums.size() && nums[index - 1] == nums[index]) index++;
        solve(index, nums, current, result);
    }
};