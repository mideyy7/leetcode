class Solution {
public:
    int find_days(int capacity, vector<int>& weights) {
        int days = 1;
        int temp = 0;
        for (int w : weights) {
            if (temp + w > capacity) {
                days++;
                temp = 0;
            } 
            temp += w;
        }
        return days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        /*

        worst case -> sum(weights) will take 1 day
        lo = 1
        use binary search

        find mid
        find no. of days with mid
        


        */
        int lo = *max_element(weights.begin(), weights.end());
        int hi = accumulate(weights.begin(), weights.end(), 0);
        while (lo < hi) {
            int mi = lo + (hi - lo) / 2;
            if (find_days(mi, weights) > days) {
                lo = mi + 1;
            } else {
                hi = mi;
            }
        }
        return lo;
    }
};