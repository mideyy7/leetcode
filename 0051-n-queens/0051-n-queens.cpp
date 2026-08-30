class Solution {
    unordered_map<int,bool> upper_diag;
    unordered_map<int,bool> lower_diag;
    unordered_map<int,bool> cols;
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> result;
        vector<string> board(n,string(n,'.'));
        solve(0, n, board, result);
        return result;
    }

    void solve(int r, int n, vector<string> &board, vector<vector<string>>& result) {
        if (r == n) {
            result.push_back(board);
            return;
        }
        for (int c = 0; c < n; c++) {
            if (cols[c] || upper_diag[r + c] || lower_diag[r - c]) continue;
            cols[c] = true;
            upper_diag[r + c] = true;
            lower_diag[r - c] = true;
            board[r][c] = 'Q';
            solve(r + 1, n, board, result);
            cols[c] = false;
            upper_diag[r + c] = false;
            lower_diag[r - c] = false;
            board[r][c] = '.';
        }
    }
};