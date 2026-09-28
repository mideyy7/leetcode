class Solution {
public:
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        vector<vector<int>> graph(n);
        for (vector<int>& r : roads) {
            graph[r[0]].push_back(r[1]);
            graph[r[1]].push_back(r[0]);
        }

        priority_queue<pair<int,int>, vector<pair<int,int>>> pq;
        for (int r = 0; r < n; r++) {
            pq.push({graph[r].size(), r});
        }

        int count = n;
        vector<int> mp(n);
        while (count > 0) {
            pair<int,int> p = pq.top(); pq.pop();
            mp[p.second] = count;
            count--;
        }

        long long result = 0;
        for (vector<int>& r : roads) {
            result += mp[r[0]];
            result += mp[r[1]];
        }
        return result;

    }
};