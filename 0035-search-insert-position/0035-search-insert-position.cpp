class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int lo = 0;
        int hi = nums.size() - 1;
        while (lo <= hi) {
            int m = lo + (hi - lo) / 2;
            if (nums[m] == target) return m;
            if (nums[m] > target) {
                hi = m - 1;
            } else {
                lo = m + 1;
            }
        }
        return lo;
    }
};