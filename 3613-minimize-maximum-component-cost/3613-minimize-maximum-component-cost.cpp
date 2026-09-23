class Solution {
public:
    int minCost(int n, vector<vector<int>>& edges, int k) {
        /*
        - find maximum spanning tree
        - track general max_value
        - split into k components by removing k - 1 edges
        - as you remove track min(max_value, eddge-removed)
        return min
        */

        vector<vector<pair<int,int>>> adj(n);
        for (vector<int>& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }

        vector<int> visited(n, 0);
        int max_value = INT_MIN;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
        priority_queue<int> r;
        pq.push({0,0});
        int count = 0;
        while (!pq.empty() && count < n) {
            auto [weight, node] = pq.top(); pq.pop();
            if (visited[node]) continue;
            visited[node] = 1;
            max_value = max(max_value, weight);
            r.push(weight);
            count++;
            if (count == n) break;
            for (pair<int,int>& p : adj[node]) {
                int n = p.first;
                int w = p.second;
                if (!visited[n]) pq.push({w,n});
            }
        }
        k--;
        while (k--) {
            r.pop(); 
        }
        return r.top();
        
    }
};