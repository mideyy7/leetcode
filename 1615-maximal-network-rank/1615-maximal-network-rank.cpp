class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        // check if they are connected
        // get_size(a) + get_size(b) 
        // if connected: s_a + s_b - 1 else no -1
        vector<vector<int>> adj(n);
        vector<vector<int>> direct(n, vector<int>(n, 0));
        for (vector<int>& road : roads) {
            int a = road[0], b = road[1];
            adj[a].push_back(b);
            adj[b].push_back(a);
            direct[a][b] = 1;
            direct[b][a] = 1;
        }

        int max_value = INT_MIN;
        for (int i = 0; i + 1 < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int a = adj[i].size();
                int b = adj[j].size();
                int t = (direct[i][j] == 1 ? 1 : 0);
                max_value = max(max_value, a + b - t);
            }
        }
        return max_value;
        
    }
};