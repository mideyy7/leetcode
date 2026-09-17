class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>> adj(n);
        for (vector<int> f : flights) {
            int from = f[0];
            int to = f[1];
            int price = f[2];
            adj[from].push_back({to, price});
        }

        using pii = pair<int,int>;
        queue<pii> pq;
        vector<int> dist(n, INT_MAX);

        pq.push({0, src});
        dist[src] = 0;

        int e = 0;
        while (!pq.empty() && e <= k) {
            int n = pq.size();
            while (n--) {
                auto [weight, node] = pq.front(); pq.pop();
                for (pii p : adj[node]) {
                    int nei = p.first;
                    int wei = p.second;
                    if (wei + weight < dist[nei]) {
                        dist[nei] = wei + weight;
                        pq.push({dist[nei], nei});
                    }
                }
            }
            e++;
        }
        return (dist[dst] == INT_MAX ? -1 : dist[dst]);
    }
};