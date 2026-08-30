class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        vector<int> current;
        int n = nums.size();
        vector<int> visited(n);
        solve(nums, current, result, visited, n);
        return result;  
    }

    void solve(vector<int>& nums, vector<int>& current, vector<vector<int>>& result, vector<int>& visited, int n) {
        if (current.size() == n) {
            result.push_back(current);
            return;
        }
        for (int i = 0; i < n; i++){
            if (i > 0 && i < n && nums[i - 1] == nums[i] && visited[i - 1]) continue;
            if (visited[i]) continue;
                visited[i] = true;
                current.push_back(nums[i]);
                solve(nums, current, result, visited, n);
                visited[i] = false;
                current.pop_back();
            
        }
    }
};