class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        return solve(nums, k) - solve(nums, k - 1);
        
    }

    int solve(vector<int>& nums, int k) {
        int n = nums.size();
        int l = 0;
        int count = 0;
        int odds = 0;
        for (int r = 0; r< n; r++) {
            if (nums[r] % 2 == 1) odds++;
            while (odds > k) {
                if (nums[l] % 2 == 1) {
                    odds--;
                }
                l++;
            }
            count += (r - l + 1);
        }
        return count;
    }
};