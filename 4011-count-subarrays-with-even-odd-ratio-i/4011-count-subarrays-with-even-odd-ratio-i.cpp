class Solution {
public:
    int countRatioSubarrays(vector<int>& nums, int a, int b) {
        int result = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            long long x = 0;
            long long y = 0;
            for (int j = i; j < n; j++) {
                if ((nums[j] % 2) == 0){
                    x++;
                } else {
                    y++;
                }
                if (y > 0 &&  (x * b) <= (a * y))result++;
            }
        }
        return result;   
    }
};