class Solution {
private:
    unordered_map<int,bool> upper_diag;
    unordered_map<int,bool> lower_diag;
    unordered_map<int, bool> col;
public:
    int totalNQueens(int n) {
        int result = 0;
        solve(0, n, result);
        return result;
    }
    void solve(int r, int n, int& result) {
        if (r == n) {
            result++;
            return;
        }

        for (int c = 0; c < n; c++) {
            if (upper_diag[r + c] || lower_diag[r - c] || col[c]) continue;
            col[c] = true;
            upper_diag[r + c] = true;
            lower_diag[r - c] = true;
            solve(r + 1, n, result);
            col[c] = false;
            upper_diag[r + c] = false;
            lower_diag[r - c] = false;
        }
    }
};