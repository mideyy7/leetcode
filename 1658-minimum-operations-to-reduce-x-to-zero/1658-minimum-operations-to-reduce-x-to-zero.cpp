class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        int target = total - x;
        if (target < 0) return -1;

        int n = nums.size();
        int left = 0;
        int best = -1;
        int window_sum = 0;

        for (int right = 0; right < n; right++) {
            window_sum += nums[right];
            while (window_sum > target) {
                window_sum -= nums[left];
                left++;
            }
            if (window_sum > target) return -1;
            if (window_sum == target) best = max(best, right - left + 1);
        }

        return (best == -1 ? -1 : n - best);
    
        
    }
};