class Solution {
public:
    int minCost(int n, vector<vector<int>>& edges) {
        vector<vector<pair<int, int>>> adj(n);
        for (vector<int>& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];
            adj[u].push_back({v, w});
            adj[v].push_back({u, 2 * w});
        }

        priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        vector<int> dist(n, INT_MAX);
        pq.push({0, 0});
        dist[0] = 0;

        while (!pq.empty()) {
            auto [weight, node] = pq.top(); pq.pop();
            for (auto [nei, wei] : adj[node]) {
                if (wei + weight < dist[nei]) {
                    dist[nei] = wei + weight;
                    pq.push({dist[nei], nei});
                }
            }
        }
        return (dist[n - 1] == INT_MAX ? -1 : dist[n - 1]);


        /*

            u -> {v, w}

            used(n, 0);

            dijkstra algo
            put source into pq with dist 0 -> {dist, node}
            maark dist[src] = 0 src -> src

            while pq not empty:
                pop the weight,node
                for nei,wei : adj[node]:
                    if (wei + weight < dist[nei]):
                        dist[nei] = wei + weight
                        pq.push({wei + weight, nei})
            return dist[n - 1] if not infinity else -1








        */
        
    }
};