class DSU {
private:
    vector<int> parent_, size_;
public:
    DSU(int n) {
        parent_.resize(n);
        size_.assign(n, 1);
        for (int i = 0; i < n; i++) parent_[i] = i;
    }

    int find(int x) {
        if (parent_[x] != x) {
            parent_[x] = find(parent_[x]);
        }
        return parent_[x];
    }

    void unite(int u, int v) {
        int a = find(u);
        int b = find(v);
        if (a == b) return;
        if (size_[b] < size_[a]) swap(a,b);
        parent_[a] = b;
        size_[b] += size_[a];
    }

    int get_size(int x) {
        return size_[find(x)];
    }
};

class Solution {
private:
    vector<pair<int, int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};
public:
    int largestIsland(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        DSU dsu(rows * cols);
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++){
                if (grid[r][c] == 0) continue;
                for(int i = 0; i < 4; i++) {
                    int n_r = r + directions[i].first;
                    int n_c = c + directions[i].second;
                    bool valid = n_r >= 0 && n_r < rows && n_c >= 0 && n_c < cols;
                    if (valid && grid[n_r][n_c] == 1) dsu.unite((r * cols) + c, (n_r * cols) + n_c);
                }
            }
        }

        bool flag = true;
        int result = INT_MIN;
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == 1) continue;
                flag = false;
                int count = 1;
                unordered_set<int> st;
                for (int i = 0; i < 4; i++) {
                    int n_r = r + directions[i].first;
                    int n_c = c + directions[i].second;
                    bool valid = n_r >= 0 && n_r < rows && n_c >= 0 && n_c < cols;
                    if (valid && grid[n_r][n_c] == 1) {
                        st.insert(dsu.find((n_r * cols) + n_c));
                    }
                }
                for (int node : st) count += dsu.get_size(node);
                result = max(result, count);
            }
        }
        if (flag) return rows * cols;
        return result;

        /*
        current size of each connected group of 1's
        for each 0:
            - do 1 + left + up + right + down {right, up, down must not be in. the same component}
            - track max

            node = (row * col_n) + col
        */


        
    }
};