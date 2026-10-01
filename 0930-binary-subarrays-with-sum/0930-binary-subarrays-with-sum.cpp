class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return solve(nums, goal) - solve(nums, goal - 1);
        
    }

    int solve(vector<int>& nums, int goal) {
        int l = 0;
        int n = nums.size();
        int count = 0;
        long long total = 0;
        for (int r = 0; r < n; r++) {
            total += nums[r];
            while (l <= r && total > goal) {
                total -= nums[l];
                l++;
            }
            count += (r - l + 1);
        }
        return count;
    }
};