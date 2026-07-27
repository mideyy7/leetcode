class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n = candies.size();
        int max_candies = candies[0];
        for (int i = 1; i < n; i++) {
            max_candies = max(max_candies, candies[i]);
        }
        vector<bool> result(n, false);
        for (int i = 0; i < n; i++) {
            int candy = candies[i];
            if (candy + extraCandies >= max_candies) result[i] = true;
        }
        return result;
        
    }
};