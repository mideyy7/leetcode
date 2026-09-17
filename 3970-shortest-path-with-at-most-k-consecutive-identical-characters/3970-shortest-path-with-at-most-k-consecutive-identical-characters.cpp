class Solution {
public:
    int shortestPath(int n, vector<vector<int>>& edges, string labels, int k) {
        using pii = pair<int, int>;
        vector<vector<pii>> adj(n);
        for (vector<int>& e : edges) {
            int u = e[0];
            int v = e[1];
            int w = e[2];
            adj[u].push_back({v,w});
        }

        vector<vector<int>> dist(k + 1, vector<int>(n, INT_MAX));

        using T = tuple<int, int, int>;
        priority_queue<T, vector<T>, greater<T>> pq;

        pq.push({0,0,0});
        dist[0][0] = 0;

        while (!pq.empty()) {
            auto [weight, node, consec] = pq.top(); pq.pop();
            // if (weight > dist[consec][node]) continue;
            if (node == n - 1) return weight;

            for (pii& p : adj[node]) {
                int nei = p.first;
                int wei = p.second;
                int nconsec = (labels[node] == labels[nei] ? consec + 1 : 0);
                if (weight + wei < dist[nconsec][nei] && nconsec < k) {
                    dist[nconsec][nei] = weight + wei;
                    pq.push({dist[nconsec][nei], nei, nconsec });
                }
            }
        }
        return -1;

    }
};