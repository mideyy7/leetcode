class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int first_max, second_max;
        if (nums[0] > nums[1]) {
            first_max = nums[0];
            second_max = nums[1];
        } else {
            first_max = nums[1];
            second_max = nums[0];
        }

        for (int i = 2; i < nums.size(); i++) {
            if (nums[i] > first_max) {
                second_max = first_max;
                first_max = nums[i];
            } else if (nums[i] > second_max) {
                second_max = nums[i];
            }
        }
        return (first_max - 1) * (second_max - 1);
        
    }
};