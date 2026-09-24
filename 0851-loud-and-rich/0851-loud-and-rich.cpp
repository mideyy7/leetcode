class Solution {
public:
    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {
        int n = quiet.size();
        vector<vector<int>> adj(n);
        for (vector<int>& v : richer) {
            int a = v[0], b = v[1];
            adj[b].push_back(a);
        }

        vector<int> result(n);
        for (int x = 0; x < n; x++) {
            vector<int> visited(n, 0);
            result[x] = solve(x, adj, quiet, visited);
        }
        return result; 
    }

    int solve(int x, vector<vector<int>>& adj, vector<int>& quiet, vector<int>& visited) {
        visited[x] = 1;
        int min_value = quiet[x];
        int min_index = x;
        for (int nei : adj[x]) {
            if (visited[nei]) continue;
            int temp = solve(nei, adj, quiet, visited);
            if (quiet[temp] < min_value) {
                min_value = quiet[temp];
                min_index = temp;
            }
        }
        return min_index;
    }
};