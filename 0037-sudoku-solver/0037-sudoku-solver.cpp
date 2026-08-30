class Solution {
private:
        vector<unordered_set<int>> grid;
        vector<unordered_set<int>> rows;
        vector<unordered_set<int>> cols;
        vector<pair<int,int>> empty;
public:
    Solution() : grid(9), rows(9), cols(9){}
    void solveSudoku(vector<vector<char>>& board) {
        for (int r = 0; r < board.size(); r++) {
            for (int c = 0; c < board[0].size(); c++) {
                if (board[r][c] == '.') {
                    empty.push_back({r,c});
                    continue;
                }
                rows[r].insert(board[r][c]);
                cols[c].insert(board[r][c]);
                int b = (r / 3) * 3 + (c / 3);
                grid[b].insert(board[r][c]);
            }
        }  
        solve(0,board);
    }

    bool solve(int index, vector<vector<char>>& board) {
        if (index == empty.size()) return true;
        for (int i = 1; i <= 9; i++) {
            auto [r , c] = empty[index];
            char a = '0' + i;
            int b = (r / 3) * 3 + (c / 3);
            if (grid[b].count(a) || rows[r].count(a) || cols[c].count(a)) continue;
            grid[b].insert(a);
            rows[r].insert(a);
            cols[c].insert(a);
            board[r][c] = a;
            if (solve(index + 1, board)) return true;
            grid[b].erase(a);
            rows[r].erase(a);
            cols[c].erase(a);
            board[r][c] = '.';
        }
        return false;
    }
};