class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int minn = *min_element(nums.begin(), nums.end());
        int maxx = *max_element(nums.begin(), nums.end());

        vector<int> count(maxx - minn + 1, 0);

        for (int num : nums) {
            count[num - minn]++;
        }

        for (int v = maxx - minn; v >= 0; v--) {
            k -= count[v];
            if (k <= 0) return v + minn;
        }
        return -1;
    }
};