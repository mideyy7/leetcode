class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        vector<vector<int>> visited(rows, vector<int>(cols, 0));
        queue<pair<int,int>> q;
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == 1){
                    q.push({r,c});
                    visited[r][c] = 1;
                };
            }
        }
        if (q.size() == 0 || q.size() == rows * cols) return -1;

        int max_dist = -1;
        vector<vector<int>> dir = {{0,1}, {0,-1}, {1,0}, {-1,0}};
        while (!q.empty()) {
            int n = q.size();
            while (n--) {
                auto [r, c] = q.front(); q.pop();
                visited[r][c] = 1;
                for (int i = 0; i < 4; i++) {
                    int n_r = r + dir[i][0];
                    int n_c = c + dir[i][1];
                    bool valid = n_r >= 0 && n_r < rows && n_c >= 0 && n_c < cols;
                    if (valid && !visited[n_r][n_c] && grid[n_r][n_c] == 0) {
                        q.push({n_r, n_c});
                        visited[n_r][n_c] = 1;
                    }
                }
            }
            max_dist++;
        }
        return max_dist;
    }
};