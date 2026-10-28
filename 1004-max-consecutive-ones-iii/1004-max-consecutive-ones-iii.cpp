class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();

        int l = 0;
        int r = 0;
        int max_length = 0;
        int zeros = 0;
        while (r < n) {
            if (nums[r] == 0) {
                zeros++;
            }
            while (zeros > k) {
                if (nums[l] == 0) {
                    zeros--;
                }
                l++;
            }
            
            max_length = max(max_length, r - l + 1);
            r++;

        }
        return max_length;



        // int max_length = 0;
        // for (int i = 0; i < n; i++) {
        //     int zeros = 0;
        //     for (int j = i; j < n; j++) {
        //         if (nums[j] == 0) {
        //             zeros ++;
        //         }
        //         if (zeros > k) break;
        //         max_length = max(j - i + 1, max_length);
        //     }
        // }
        // return max_length; 
    }
};