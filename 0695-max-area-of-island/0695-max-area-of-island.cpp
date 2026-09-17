class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int max_area = 0;
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> visited(m, vector<int>(n, 0));
        vector<pair<int, int>> directions = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (visited[r][c] || grid[r][c] != 1) continue;
                max_area = max(max_area, dfs(r, c, m, n, grid, visited, directions));
            }
        }
        return max_area;
        /*
        loop throgh the entire grid: -> if (not visited (i, j))
            keep track of visited (i, j)
            dfs on (i, j)...mark (i, j) as visited return curr_area
            count 1's

            area = max(area, curr_area)

            TC: O (m x n) running a for loop to visite every position
            SC: O(m x n) because of visited
        */
        
    }

    int dfs(int r, int c, int m, int n, vector<vector<int>>& grid, vector<vector<int>>& visited, vector<pair<int, int>>& dir) {
        visited[r][c] = 1;
        int count = 1;
        for (int i = 0; i < 4; i++) {
            int n_r = r + dir[i].first;
            int n_c = c + dir[i].second;
            bool valid = n_r >= 0 && n_r < m && n_c >= 0 && n_c < n;
            if (valid && !visited[n_r][n_c] && grid[n_r][n_c] == 1) {
                count += dfs(n_r, n_c, m, n, grid, visited, dir);
            }
        }
        return count;
    }
};