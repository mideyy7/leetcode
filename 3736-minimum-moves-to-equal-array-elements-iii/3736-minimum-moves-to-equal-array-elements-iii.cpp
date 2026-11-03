class Solution {
public:
    int minMoves(vector<int>& nums) {
        int maxx = *max_element(nums.begin(), nums.end());
        int result = 0;
        for (int num : nums) {
            result += maxx - num;
        }
        return result;
        
    }
};