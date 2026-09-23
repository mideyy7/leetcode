class DSU {
private:
    vector<int> parent_, rank_;
public:
    DSU(int n) {
        parent_.resize(n);
        iota(parent_.begin(), parent_.end(), 0);
        rank_.assign(n, 0);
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
        if (rank_[a] > rank_[b]) {
            parent_[a] = b;
        } else if (rank_[a] > rank_[b]) {
            parent_[b] = a;
        } else {
            parent_[b] = a;
            rank_[a]++;
        }
    }

};



class Solution {
public:
    int minTime(int n, vector<vector<int>>& edges, int k) {
        sort(edges.begin(), edges.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[2] > b[2];
        });

        DSU dsu(n);
        int components = n;
        for (vector<int>& edge : edges) {
            int u = edge[0], v = edge[1], t = edge[2];
            if (dsu.find(u) == dsu.find(v)) continue;
            if (components == k) return t;
            dsu.unite(u, v);
            components--;
        }
        return 0;


        /*

        asuume everything is diconnected,
        for each eedge if they are connceted continye,
         if the components ias already k return the cost 
         uniter the edges 
        devrement components


        */
        
    }
};