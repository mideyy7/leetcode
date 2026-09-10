class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if (n == 1) return {0};
        if (n == 2) return {0,1};

        unordered_map<int, unordered_set<int>> mp;
        for (vector<int>& edge : edges) {
            int a = edge[0];
            int b = edge[1];
            mp[a].insert(b);
            mp[b].insert(a);
        }

        queue<int> leaves;
        for (auto& [key, value] : mp) {
            if (value.size() == 1) leaves.push(key);
        }

        int remaining = n;
        while (remaining > 2) {
            remaining -= leaves.size();
            int c = leaves.size();
            for (int i = 0; i < c; i++) {
                int t = leaves.front(); leaves.pop();
                for (int a : mp[t]) {
                    mp[a].erase(t);
                    if (mp[a].size() == 1) leaves.push(a);
                }
            }
        }

        vector<int> result;
        while (!leaves.empty()) {
            result.push_back(leaves.front());
            leaves.pop();
        }
        return result;
    }
};