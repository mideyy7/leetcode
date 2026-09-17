class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for (vector<int>& e : edges) {
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        queue<int> q;
        vector<int> visited(n, 0);

        q.push(source);
        visited[source] = 1;

        while (!q.empty()) {
            int node = q.front(); q.pop();
            if (node == destination) return true;

            for (int nei : adj[node]) {
                if (!visited[nei]) {
                    visited[nei] = 1;
                    q.push(nei);
                }
            }
        }
        return false;
        
    }
};