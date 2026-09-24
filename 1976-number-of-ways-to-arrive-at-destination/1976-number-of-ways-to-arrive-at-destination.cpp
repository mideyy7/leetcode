class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        const int MOD = 1e9 + 7;
        vector<vector<pair<int,int>>> graph(n);
        for (vector<int>& road : roads) {
            int u = road[0], v = road[1], t = road[2];
            graph[u].push_back({v,t});
            graph[v].push_back({u,t});
        }

        priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<pair<long long,int>>> pq;
        vector<long long> dist(n, LLONG_MAX);
        vector<long long> ways(n, 0);

        dist[0] = 0;
        pq.push({0,0});
        ways[0] = 1;

        while (!pq.empty()) {
            auto [weight, node] = pq.top(); pq.pop();
            for (auto [nei,w] : graph[node]) {
                if (w + weight < dist[nei]) {
                    dist[nei] = w + weight;
                    pq.push({w + weight, nei});
                    ways[nei] = ways[node];
                } else if (w + weight == dist[nei]) {
                    ways[nei] = (ways[nei] + ways[node]) % MOD;
                }
            }
        }

        return ways[n - 1]; 
    }
};