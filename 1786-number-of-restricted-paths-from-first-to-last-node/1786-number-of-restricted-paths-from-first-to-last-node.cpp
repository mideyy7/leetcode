class Solution {
public:
    int countRestrictedPaths(int n, vector<vector<int>>& edges) {
        
        /*
        1. build the graph take not size should be n + 1

        distance = sum of edge weights

        distance to ,alast node [i] > ditance to last node[i + 1] restricted pagth count;

        */

        vector<vector<pair<int,int>>> graph(n + 1);
        for (vector<int>& edge : edges) {
            int u = edge[0], v = edge[1], w = edge[2];
            graph[u].push_back({v,w});
            graph[v].push_back({u,w});
        }

        vector<long long> ways(n + 1, 0);
        vector<long long> dist(n + 1, LLONG_MAX);
        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
        const int mod = 1e9 + 7;

        pq.push({0,n});
        dist[n] = 0;
        ways[n] = 1;

        while (!pq.empty()) {
            auto [weight, node] = pq.top(); pq.pop();
            if (weight > dist[node]) continue;
            for (auto [v, w] : graph[node]) {
                if (dist[v] < weight) ways[node] = (ways[node] + ways[v]) % mod;
            }
            if (node == 1) return ways[1];
            for (auto [nei, wei] : graph[node]) {
                if (wei + weight < dist[nei]) {
                    dist[nei] = wei + weight;
                    pq.push({wei + weight, nei});
                }
            }
        }
        return ways[1];
    }
};