class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n = nums.size();
        int max_n = INT_MIN;
        int min_n = INT_MAX;
        int x,y;
        for (int i = 0; i < n; i++) {
            if (nums[i] > max_n) {
                max_n = nums[i];
                x = i;
            }
            if (nums[i] < min_n) {
                min_n = nums[i];
                y = i;
            }
        }
        cout << "Max: " << max_n  << "Min: " << min_n << "\n";

        int a = max(x,y);
        int b = min(x,y);
        return min({n - b, a + 1, n - a + b + 1});  
    }
};