class DSU {
private:
    vector<int> parent_;
    vector<int> size_;
public:
    explicit DSU(int n) : parent_(n), size_(n, 1) {
        iota(parent_.begin(), parent_.end(), 0);
    }

    int find(int x) {
        if (parent_[x] != x) {
            parent_[x] = find(parent_[x]);
        }
        return parent_[x];
    }

    bool unite(int u, int v) {
        int u_par = find(u);
        int v_par = find(v);
        if (u_par == v_par) return false;
        if (size_[u_par] < size_[v_par]) swap(u_par, v_par);
        parent_[v_par] = u_par;
        size_[u_par] += size_[v_par];
        return true;
    }
};


class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        DSU dsu = DSU(n + 1);
        for (int i = 0; i < n; i++) {
            int a = edges[i][0], b = edges[i][1];
            if (dsu.find(a) == dsu.find(b)) return {a,b};
            dsu.unite(a, b);
        }
        return {-1,-1};
    }
};