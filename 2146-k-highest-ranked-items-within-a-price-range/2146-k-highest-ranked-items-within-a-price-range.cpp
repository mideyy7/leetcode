class Solution {
public:
    vector<vector<int>> highestRankedKItems(vector<vector<int>>& grid, vector<int>& pricing, vector<int>& start, int k) {
        int m = grid.size();
        int n = grid[0].size();
        vector<pair<int,int>> dir = {{0,1}, {0,-1}, {-1,0}, {1,0}};
        int low = pricing[0];
        int high = pricing[1];
        vector<vector<int>> visited(m, vector<int>(n, 0));
        queue<pair<int,int>> q;
        
        q.push({start[0], start[1]});
        visited[start[0]][start[1]] = 1;

        priority_queue<tuple<int,int,int,int>, vector<tuple<int,int,int,int>>> pq;
        int dist = 0;
        while (!q.empty()) {
            int s = q.size();
            while (s--) {
                auto [row, col] = q.front(); q.pop();
                if (grid[row][col] > 1 && grid[row][col] >= low && grid[row][col] <= high) {
                    pq.push({dist, grid[row][col], row, col});
                    if (pq.size() > k) pq.pop();
                }
                for (auto [dr, dc] : dir) {
                    int nr = row + dr;
                    int nc = col + dc;
                    bool is_valid = nr >= 0 && nr < m && nc >= 0 && nc < n;
                    if (is_valid && !visited[nr][nc] && grid[nr][nc] > 0) {
                        q.push({nr, nc});
                        visited[nr][nc] = 1;
                    }
                }
            }
            dist++;
        }

        vector<vector<int>> result;
        while (!pq.empty()) {
            auto t = pq.top(); pq.pop();
            result.push_back({get<2>(t), get<3>(t)});
        }
        reverse(result.begin(), result.end());
        return result;
    }
};