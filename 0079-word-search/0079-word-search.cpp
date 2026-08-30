class Solution {
private:
    vector<pair<int,int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};
public:
    bool exist(vector<vector<char>>& board, string word) {
        int rows = board.size();
        int cols = board[0].size();
        vector<vector<int>> visited(rows, vector<int>(cols, 0));
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (board[i][j] == word[0]) {
                    if (solve(i,j,rows,cols,1,word,board, visited)) return true;
                }
            }
        }
        return false;
    }

    bool solve(int i, int j, int rows, int cols, int k, string& word, vector<vector<char>>& board, vector<vector<int>>& visited) {
        if (k == word.size()) return true;
        visited[i][j] = true;
        for (auto [dx, dy] : directions) {
            int nx = i + dx;
            int ny = j + dy;
            bool valid = nx >= 0 && nx < rows && ny < cols && ny >= 0;
            if (valid && board[nx][ny] == word[k] && !visited[nx][ny]) {
                if (solve(nx, ny, rows, cols, k + 1, word, board, visited)) return true;
            }
        }
        visited[i][j] = false;
        return false;
    }
};