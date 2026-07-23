class Solution {
private:
    int d_r[4] = {1, 0, -1, 0};
    int d_c[4] = {0, 1, 0, -1};
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int count = 0;
        vector<vector<int>> visited(m, vector<int>(n,0));

        queue<pair<int,int>> q;
        auto tr_push = [&](int a ,int b) {
            if (!visited[a][b] && grid[a][b] == 1) {
                q.push({a,b});
                visited[a][b] = 1;
            }
        };
        for (int i = 0; i < m; i++) {
            tr_push(i,0);
            tr_push(i, n - 1);
        }
        for (int j = 1; j + 1 < n; j++) {
            tr_push(0,j);
            tr_push(m - 1, j);
        }
        while (!q.empty()) {
            // pair<int,int>& p = q.front();
            // int row = p.first;
            // int col = p.second;
            // q.pop();
            auto [row, col] = q.front(); q.pop();
            grid[row][col] = -1;
            visited[row][col] = 1;
            for (int i = 0; i < 4; i++) {
                int n_r = row + d_r[i];
                int n_c = col + d_c[i];
                bool is_valid = n_r >= 0 && n_r < m && n_c >= 0 && n_c < n;
                if (is_valid && !visited[n_r][n_c] && grid[n_r][n_c] == 1) tr_push(n_r,n_c);
            }
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    count++;
                } else if (grid[i][j] == -1) {
                    grid[i][j] = 1;
                }
            }
        }
        return count;
        
    }
};