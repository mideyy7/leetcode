class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<int> visited(n, 0);
        queue<int> q;
        q.push(0);
        visited[0] = 1;

        while (!q.empty()) {
            int node = q.front(); q.pop();
            for (int nei : rooms[node]) {
                if (!visited[nei]) {
                    visited[nei] = 1;
                    q.push(nei);
                }
            }
        }
        for (int i = 0; i < n; i++) {
            if (!visited[i]) return false;
        }
        return true;
        
    }
};