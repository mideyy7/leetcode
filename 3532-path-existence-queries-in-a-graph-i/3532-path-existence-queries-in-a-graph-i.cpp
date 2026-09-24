class DSU {
private:
    vector<int> parent_, size_;
public:
    DSU(int n) {
        parent_.resize(n);
        iota(parent_.begin(), parent_.end(), 0);
        size_.assign(n, 1);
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

};






class Solution {
public:
    vector<bool> pathExistenceQueries(int n, vector<int>& nums, int maxDiff, vector<vector<int>>& queries) {
        /*
            // set up dsu
            // build my graph
                - go through every subarray of length 2 <- 2 for loops i and j
                -if absolute is good unite the nodes
            // go through queries to fill results array
                if parent(u) == parent (v) append true
        */
        DSU dsu(n);
        for (int i = 0; i + 1 < n; i++) {
            if (nums[i + 1] - nums[i] <= maxDiff) dsu.unite(i, i + 1);
        }

        vector<bool> result;
        for (vector<int>& q : queries) {
            int u = q[0], v = q[1];
            if (dsu.find(u) == dsu.find(v)) {
                result.push_back(true);
            } else {
                result.push_back(false);
            }
        }
        return result;
    }
};