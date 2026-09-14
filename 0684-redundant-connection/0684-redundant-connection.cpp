class Solution {
private:
    vector<int> size_;
    vector<int> parent;
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        size_.assign(n + 1, 0);
        parent.resize(n + 1);
        for (int i = 1; i <= n; i++) parent[i] = i;

        for (vector<int>& edge : edges) {
            int a = edge[0];
            int b = edge[1];
            if (!unite(a, b)) return edge;
        }
        return {};
    }

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unite(int a, int b) {
        int c = find(a);
        int d = find(b);
        if (c == d) return false;
        if (size_[c] < size_[d]) swap(c, d);
        parent[d] = c;
        size_[c] += size_[d];
        return true;
    }
};