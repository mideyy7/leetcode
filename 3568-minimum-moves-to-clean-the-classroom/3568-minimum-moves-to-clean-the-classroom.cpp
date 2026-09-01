class Solution {
public:
    int minMoves(vector<string>& classroom, int energy) {
        int rows = classroom.size();
        int cols = classroom[0].size();

        int sr = -1, sc = -1;
        vector<pair<int,int>> litterCells;
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (classroom[r][c] == 'S') { sr = r; sc = c; }
                else if (classroom[r][c] == 'L') litterCells.push_back({r, c});
            }
        }

        int litterCount = litterCells.size();
        if (litterCount == 0) return 0;

        // map each litter coordinate to a bit index
        map<pair<int,int>, int> litterBit;
        for (int i = 0; i < litterCount; i++) litterBit[litterCells[i]] = i;

        int fullMask = (1 << litterCount) - 1;
        int startMask = 0;
        if (litterBit.count({sr, sc})) startMask |= (1 << litterBit[{sr, sc}]);
        if (startMask == fullMask) return 0;

        // state: (r, c, curr energy used, litter mask)
        vector<vector<vector<vector<bool>>>> visited(
            rows, vector<vector<vector<bool>>>(
                cols, vector<vector<bool>>(
                    energy + 1, vector<bool>(1 << litterCount, false))));

        queue<tuple<int,int,int,int>> q;
        q.push({sr, sc, 0, startMask});
        visited[sr][sc][0][startMask] = true;

        vector<pair<int,int>> directions = {{0,1},{0,-1},{1,0},{-1,0}};
        int moves = 0;

        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                auto [r, c, curr, mask] = q.front(); q.pop();

                if (mask == fullMask) return moves;

                if (curr >= energy) continue;

                for (auto [dr, dc] : directions) {
                    int nr = r + dr, nc = c + dc;
                    if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
                    if (classroom[nr][nc] == 'X') continue;

                    int newCurr = (classroom[nr][nc] == 'R') ? 0 : curr + 1;
                    int newMask = mask;
                    if (litterBit.count({nr, nc})) newMask |= (1 << litterBit[{nr, nc}]);

                    if (!visited[nr][nc][newCurr][newMask]) {
                        visited[nr][nc][newCurr][newMask] = true;
                        q.push({nr, nc, newCurr, newMask});
                    }
                }
            }
            moves++;
        }

        return -1;
    }
};