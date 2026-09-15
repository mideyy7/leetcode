class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> graph(n + 1);
        vector<int> dist(n + 1, INT_MAX);
        for (vector<int>& time : times) {
            int u = time[0];
            int v = time[1];
            int w = time[2];
            graph[u].push_back({v, w});
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
        pq.push({0, k});
        dist[k] = 0;

        while (!pq.empty()) {
            pair<int,int> p = pq.top(); pq.pop();
            for (pair<int,int>& t : graph[p.second]) {
                if (p.first + t.second < dist[t.first]) {
                    dist[t.first] = p.first + t.second;
                    pq.push({dist[t.first], t.first});
                }
            }
        }

        int result = INT_MIN;
        for (int i = 1; i <= n; i++) {
            if (dist[i] == INT_MAX) return -1;
            if (i == k) continue;
            result = max(result, dist[i]);
        }
        return result;
        
    }
};