class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int r = 0;
        int l = 0;
        unordered_set<int> st;
        while (r < nums.size()) {
            if (st.count(nums[r])) {
                r++;
                continue;
            }
            st.insert(nums[r]);
            nums[l] = nums[r];
            l++;
            r++;
        }
        return l;
    }
};