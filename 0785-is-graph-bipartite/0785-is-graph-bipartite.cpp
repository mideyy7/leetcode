class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> visited(n , 0);

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                q.push(i);
                visited[i] = 1;

                while (!q.empty()) {
                    int node = q.front(); q.pop();
                    for (int nei : graph[node]) {
                        if (!visited[nei]) {
                            q.push(nei);
                            visited[nei] = -visited[node];
                        } else if (visited[nei] == visited[node]) {
                            return false;
                        }
                    }
                }
                
            }
        }
        return true;

        
    }
};