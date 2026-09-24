class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        // there is an edge between {x,y} and every other point
        int n = points.size();
        vector<vector<pair<int,int>>> adj(n); // [{node, weight}]
        for (int i = 0; i + 1 < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int x_i = points[i][0], y_i = points[i][1];
                int x_j = points[j][0], y_j = points[j][1];
                int e_w = abs(x_i - x_j) + abs(y_i - y_j);
                adj[i].push_back({j, e_w});
                adj[j].push_back({i, e_w});
            }
        }

        int nodes = 0;
        int cost = 0;
        vector<int> visited(n, 0);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq; //{weight, node}
        pq.push({0,0});

        while (!pq.empty() && nodes < n) {
            auto [weight, node] = pq.top(); pq.pop();
            if (visited[node]) continue;
            visited[node] = 1;
            nodes++;
            cost += weight;
            for (auto [nei, wei] : adj[node]) {
                if (!visited[nei]) pq.push({wei, nei});
            }
        }
        return cost;
        
    }
};