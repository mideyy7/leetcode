class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int targe) {
        long long target = static_cast<long long>(targe);
         long long o = target;
        vector<vector<int>> result;
        sort(nums.begin(), nums.end());
        for (int i = 0; i + 3 < nums.size(); i++) {
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            target -= nums[i];
            for(int k = i + 1; k + 2 < nums.size(); k++) {
                if (k > i + 1 && nums[k] == nums[k - 1]) continue;
            unordered_set<long long> st;

                target -= nums[k];
            for (int j = k + 1; j < nums.size(); j++) {
                long long t = target - nums[j];
                if (st.count(t)){
               result.push_back({nums[i], nums[k], (int)t, nums[j]});
                while (j + 1 < nums.size() && nums[j] == nums[j + 1])j++; 
                } 
                st.insert(nums[j]);
            }
            target = o - nums[i];
             }
             target = o;
        }
        return result; 
    }
};