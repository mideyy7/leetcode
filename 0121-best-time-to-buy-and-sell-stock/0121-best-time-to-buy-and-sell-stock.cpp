class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int minn = INT_MAX;
        for (int price : prices) {
            if (price < minn) {
                minn = price;
            } else if (price - minn > profit) {
                profit = price - minn;
            }
        }
        return profit;

        
    }
};