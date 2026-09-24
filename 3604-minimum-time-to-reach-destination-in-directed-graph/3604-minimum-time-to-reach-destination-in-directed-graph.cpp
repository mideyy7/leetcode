class Solution {
public:
    int minTime(int n, vector<vector<int>>& edges) {
        vector<vector<tuple<int,int,int>>> graph(n);
        for (vector<int>& edge : edges) {
            int u = edge[0], v = edge[1], s = edge[2], e = edge[3];
            graph[u].push_back({v,s,e});
        }

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        vector<int> dist(n, INT_MAX);

        pq.push({0,0});
        dist[0] = 0;

        while (!pq.empty()) {
            auto [weight, node] = pq.top(); pq.pop();
            if (weight > dist[node]) continue;
            for (auto [nei, start, end] : graph[node]) {
                if (end < weight) continue;
                int arrive = max(start, weight) + 1;
                if (arrive< dist[nei]) {
                    dist[nei] = arrive;
                    pq.push({arrive, nei});
                }
            }
        }

        return (dist[n - 1] == INT_MAX ? -1 : dist[n - 1]); 
    }
};