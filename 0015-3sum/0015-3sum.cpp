class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        sort(nums.begin(), nums.end());
        for (int i = 0; i + 2 < nums.size(); i++) {
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int target = -nums[i];
            unordered_set<int> st;
            for (int j = i + 1; j < nums.size(); j++) {
                int t = target - nums[j];
                if (st.count(t)){
               result.push_back({nums[i], nums[j], t});
                while (j + 1 < nums.size() && nums[j] == nums[j + 1])j++; 
                } 
                st.insert(nums[j]);
            }
        }
        return result; 
    }
};