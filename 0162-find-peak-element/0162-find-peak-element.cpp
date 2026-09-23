class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int lo = 0;
        int hi = nums.size() - 1;
        while (lo < hi) {
            int m = lo + (hi - lo) / 2;
            if (nums[m] < nums[m + 1]) {
                lo = m + 1;
            } else {
                hi = m;
            }
        }
        return lo;
    }
};