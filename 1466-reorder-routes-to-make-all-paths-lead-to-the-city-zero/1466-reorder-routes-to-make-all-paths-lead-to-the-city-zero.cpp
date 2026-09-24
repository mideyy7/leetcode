class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<pair<int,int>>> graph(n);
        for (vector<int> c : connections) {
            int u = c[0], v = c[1];
            graph[u].push_back({v,1});
            graph[v].push_back({u,0});
        }

        int result = 0;

        queue<int> q;
        vector<int> visited(n, 0);
        q.push(0);

        while (!q.empty()) {
            int node = q.front(); q.pop();
            visited[node] = 1;
            for (auto [nei, wei] : graph[node]) {
                if (visited[nei]) continue;
                if (wei == 1) result++;
                q.push(nei);
            }
        }
        return result;
    
        
    }
};