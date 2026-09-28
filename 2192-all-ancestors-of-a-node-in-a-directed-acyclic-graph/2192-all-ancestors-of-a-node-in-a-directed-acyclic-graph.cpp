class Solution {
public:
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        vector<vector<int>> graph(n);
        for (vector<int>& e : edges) {
            graph[e[1]].push_back(e[0]);
        }

        vector<set<int>> result(n);
        for (int i = 0; i < n; i++) {
            vector<int> visited(n, 0);
            visited[i] = 1;
            queue<int> q = queue(graph[i].begin(), graph[i].end());
            while (!q.empty()) {
                int node = q.front(); q.pop();
                result[i].insert(node);
                visited[node] = 1;
                for (int nei : graph[node]) {
                    if (!visited[nei]) {
                        q.push(nei);
                    }
                }
            }
        }

        vector<vector<int>> sol;
        for (set<int> st : result) {
            sol.push_back(vector(st.begin(), st.end()));
        }
        return sol;
        
    }
};