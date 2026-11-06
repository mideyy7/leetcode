class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        if (nums.empty()) return 0;
        sort(nums.begin(), nums.end());
        int total = nums[0][1] - nums[0][0] + 1;
        int last_end = nums[0][1];
        for (int i = 1; i < nums.size(); i++) {
            int start = nums[i][0], end = nums[i][1];
            if (start > last_end) {
                total += (end - start + 1);
            } else {
                total += max(0, end - last_end);
            }
            last_end = max(last_end, end);
        }
        return total;



        
    }
};