class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        vector<int> maxx(nums.size(), INT_MIN);
        vector<int> minn(nums.size(), INT_MAX);

        int cmax = INT_MIN;
        int cmin = INT_MAX;

        for (int i = 0; i < nums.size(); i++) {
            cmax = max(cmax, nums[i]);
            maxx[i] = cmax;
            cmin = min(cmin, nums[nums.size() - i - 1]);
            minn[nums.size() - i - 1] = cmin;
        }

        for (int i = 0; i < nums.size(); i++) {
            int score = maxx[i] - minn[i];
            if (score <= k) return i;
        }
        return -1;
        
    }
};