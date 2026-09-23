class Solution {
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for (vector<int>& e : edges) {
            int u = e[0], v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> visited(n, 0);
        vector<int> seen(n, 0);
        int result = 0;
        for (int i = 0; i < n; i++) {
            if (visited[i]) continue;
            int nodes = 0;
            int edges = 0;
            queue<int> q;
            q.push(i);
            seen[i] = 1;
            while (!q.empty()) {
                int node = q.front(); q.pop();
                visited[node] = 1;
                nodes++;
                for (int nei : adj[node]) {
                    if (!visited[nei]) {
                        edges++;
                    }
                    if (!seen[nei]) {
                        q.push(nei);
                        seen[nei] = 1;
                    }
                }
            }
            if (edges == nodes * (nodes - 1) / 2) result++;
        }
        return result;
        
    }
};