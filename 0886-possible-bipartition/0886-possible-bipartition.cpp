class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>> adj(n + 1);
        for (vector<int>& d: dislikes) {
            adj[d[0]].push_back(d[1]);
            adj[d[1]].push_back(d[0]);
        }

        vector<int> color(n + 1);
        queue<int> q;
        

        for (int i = 1; i <= n; i++) {
            if (color[i] != 0) continue;
            q.push(i);
            color[i] = 1;


        while(!q.empty()) {
            int node = q.front(); q.pop();
            for (int nei : adj[node]) {
                if (color[nei] == 0) {
                    color[nei] = -color[node];
                    q.push(nei);
                } else {
                    if (color[nei] == color[node]) return false;
                }
            }
        }
        }
        return true;  
    }
};