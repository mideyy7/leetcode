class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int a = *min_element(nums.begin(), nums.end());
        int b = *max_element(nums.begin(), nums.end());
        vector<int> temp(b - a + 1, 0);

        for (int n : nums) {
            temp[n - a] = 1;
        }

        vector<int> result;
        for (int i = 0; i < temp.size(); i++) {
            if (temp[i] == 0) {
                result.push_back(i + a);
            }
        }
        return result;
        
    }
};