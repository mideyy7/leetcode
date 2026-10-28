class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int total = 0;
        double m = static_cast<double>(k);
        for (int i = 0; i < k; i++) {
            total += nums[i];
        }
        double max_average = total / m;
        for (int i = k; i < nums.size(); i++) {
            total += nums[i];
            total -= nums[i - k];
            max_average = max(max_average, total / m);
        }
        return max_average;
    }
};