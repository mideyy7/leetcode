class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {
        sort(logs.begin(), logs.end(),
             [](const auto& a, const auto& b) { return a[1] < b[1]; });

        int q = queries.size();
        vector<int> order(q);
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(),
             [&](int a, int b) { return queries[a] < queries[b]; });

        vector<int> cnt(n + 1, 0), ans(q);
        int active = 0, left = 0, right = 0, m = logs.size();

        for (int idx : order) {
            int lo = queries[idx] - x, hi = queries[idx];

            while (right < m && logs[right][1] <= hi) {
                if (cnt[logs[right][0]]++ == 0) ++active;
                ++right;
            }
            while (left < right && logs[left][1] < lo) {
                if (--cnt[logs[left][0]] == 0) --active;
                ++left;
            }
            ans[idx] = n - active;
        }
        return ans;
    }
};