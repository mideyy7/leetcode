class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        auto cmp = [](const pair<int,int>& a, const pair<int,int>& b) {
            return a.first > b.first;
        };
        unordered_map<int,int>mp;
        priority_queue<pair<int,int>, vector<pair<int,int>>, decltype(cmp)>pq(cmp);
        for (int num : nums) mp[num]++;

        for (auto [value, count] : mp) {
            pq.push({count, value});
            if (pq.size() > k) pq.pop();
        }

        vector<int> result;
        while (!pq.empty()) {
            result.push_back(pq.top().second);
            pq.pop();
        }
        return result;
        
    }
};