class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        vector<int> result;
        vector<int> order;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
        for (int i = 0; i < nums.size(); i++) {
            pq.push({nums[i], i});
            if (pq.size() > k) pq.pop();
        }
        while (!pq.empty()) {
            auto [value, index] = pq.top(); pq.pop();
            order.push_back(index);
        }
        sort(order.begin(), order.end());
        for (int a : order) {
            result.push_back(nums[a]);
        }
        return result;

        
    }
};