class DSU {
private:    
    vector<int> parent_, size_;
public:
    DSU(int n) {
        parent_.resize(n);
        iota(parent_.begin(), parent_.end(), 0);
        size_.assign(n, 1);
    }

    int get_size(int x) {
        return size_[x];
    }

    int find(int x) {
        if (x != parent_[x]) {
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
};




class Solution {
public:
    long long countPairs(int n, vector<vector<int>>& edges) {
        /*

        split my graph into components
        record the size of each component

        for i -> size_component
            for j -> size_component
                total += size_i * size_j
        */
        DSU dsu(n);
        for (vector<int>& edge : edges) {
            int u = edge[0], v = edge[1];
            dsu.unite(u,v);
        }

        long long result = 0, seen = 0;
        for (int i = 0; i < n; i++) {
            if (dsu.find(i) != i) continue;
            result += seen * dsu.get_size(i);
            seen += dsu.get_size(i);
        }
        return result;
        
    }
};