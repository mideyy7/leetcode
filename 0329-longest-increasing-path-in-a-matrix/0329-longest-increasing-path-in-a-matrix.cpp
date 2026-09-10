class Solution {
private:
    int rows, cols;
    vector<pair<int,int>> dir = {{0,1}, {0,-1}, {1,0}, {-1,0}};
    vector<vector<int>> memo;
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        rows = matrix.size();
        cols = matrix[0].size();
        memo.assign(rows, vector<int>(cols, 0));
        int result = 0;
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                result = max(result, dfs(r,c,matrix));
            }
        }
        return result;
    }

    int dfs(int r, int c, vector<vector<int>>& matrix) {
        if (memo[r][c] != 0) return memo[r][c];
        int curr = 1;
        for (auto& [dr, dc] : dir) {
            int nr = r + dr;
            int nc = c + dc;
            bool valid = nr >= 0 && nr < rows && nc >= 0 && nc < cols;
            if (valid && matrix[nr][nc] > matrix[r][c]) {
                curr = max(curr, 1 + dfs(nr, nc, matrix));
            }
        }
        memo[r][c] = curr;
        return curr;
    }
};