class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int lo = 0;
        int hi = nums.size() - 1;
        int start = lower_bound(lo, hi, nums, target);
        if (start == nums.size() || nums[start] != target) return {-1,-1};
        int end = lower_bound(start, hi, nums, target + 1);
        return {start, end - 1};
    }

    int lower_bound(int lo, int hi, vector<int>& nums, int target) {
        while (lo <= hi) {
            int mi = lo + (hi - lo) / 2;
            if (nums[mi] < target) {
                lo = mi + 1;
            } else {
                hi = mi - 1;
            }
        }
        return lo;
    }
};