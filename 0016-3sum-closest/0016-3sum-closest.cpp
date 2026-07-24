class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int best = nums[0] + nums[1] + nums[2];

        for (int i = 0; i + 2 < nums.size(); i++) {
            int low = i + 1;
            int high = nums.size() - 1;
            while (low < high) {
                int curr = nums[i] + nums[low] + nums[high];
                if (abs(target - curr) < abs(target - best)) best = curr;
                if (best == target) return best;
                if (curr > target) {
                    high--;
                } else {
                    low++;
                }

            }
        }
        return best;
        
    }
};