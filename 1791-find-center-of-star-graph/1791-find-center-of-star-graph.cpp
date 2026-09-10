class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<vector<int>> graph(n + 1);
        for (vector<int>& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }

        // vector<int> graph2();
        // for (vector<int>& edge : edges) {
        //     int u = edge[0];
        //     int v = edge[1];
        //     graph[u]++;
        //     graph[v]++;
        // }

        for (int i = 0; i < n + 1; i++) {
            if (graph[i].size() > 1) {
                return i;
            }
            // if (graph2[i] > 1) return i;
        }
        return -1;
    }
};