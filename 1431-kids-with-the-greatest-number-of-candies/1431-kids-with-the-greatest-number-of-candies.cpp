class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n = candies.size();
        auto max_candies = *max_element(candies.begin(), candies.end());
        vector<bool> result(n, false);
        for (int i = 0; i < n; i++) {
            int candy = candies[i];
            if (candy + extraCandies >= max_candies) result[i] = true;
        }
        return result; 
        
    }
};