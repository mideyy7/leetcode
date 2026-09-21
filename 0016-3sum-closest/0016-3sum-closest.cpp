class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int best = INT_MAX;
        int result = 0;
        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i - 1] == nums[i]) continue;

            int lo = i + 1;
            int hi = n - 1;
            while (lo < hi) {
                int total = nums[lo] + nums[hi] + nums[i];
                if (total == target) {
                    return total;
                } else if (total > target) {
                    hi--;
                } else {
                    lo++;
                } 
                if (abs(total - target) < best) {
                        best = abs(total - target);
                        result = total;
                }
            }
        } 
         return result;
    }
};