class Solution {
public:
    int subarraySum(vector<int>& nums) {
        // get the size of the iput array
        int n = nums.size();
        // declare the vector that will hold teh prefix sum.. assign the sixe to ensure taht all writes ar O(1) assign init value to 0
        vector<int> prefix(n + 1, 0);

    //  total to hold all the sum result
        int total = 0;

        // loop through the uinput array
        for (int i = 0; i < n; i++) {
            // calculating normal prefix sum.. note 1 index.. prefix sum of index 0 is at 1
            prefix[i + 1] = prefix[i] + nums[i];
            // get the start from the question requirement
            int start = max(0, i - nums[i]);
            // get the total
            total += prefix[i + 1] - prefix[start];
        }
        return total;
    }
};