class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        
        if (connections.size() < n - 1) return -1;
        
        vector<vector<int>> graph(n);
        for (auto& conn : connections) {
            graph[conn[0]].push_back(conn[1]);
            graph[conn[1]].push_back(conn[0]);
        }
        
        int component = 0;
        vector<int> visited(n);
        
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                component++;
                dfs(i, visited, graph);
            }
        }
        
        return component - 1;
        
    }
    
    void dfs(int node, vector<int>& visited, vector<vector<int>>& graph) {
        if (visited[node]) return;
        visited[node] = 1;
        for (auto n : graph[node]) {
            dfs(n, visited, graph);
        }
    }
};